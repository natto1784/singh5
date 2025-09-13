#include <cstdlib>
#include <dpp/dpp.h>

const char *
get_bot_token () {
    return getenv ("BOT_TOKEN");
}

int
main () {
    dpp::cluster bot (get_bot_token ());

    bot.on_log (dpp::utility::cout_logger ());

    bot.on_slashcommand ([] (const dpp::slashcommand_t &event) {
        if (event.command.get_command_name () == "ping") {
            event.reply ("Pong!");
        }
    });

    bot.on_ready ([&bot] (const dpp::ready_t &_) {
        if (dpp::run_once<struct register_bot_commands> ()) {
            bot.global_command_create (
                dpp::slashcommand ("ping", "Ping pong!", bot.me.id));
        }
    });

    bot.start (dpp::st_wait);
}
