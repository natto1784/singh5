sources = files(
  'main.cc',
)

dpp = dependency('dpp', version: '>=10.1.2', static: true)
libavformat = dependency('libavformat', version: '>=61.7.100')
libavcodec = dependency('libavcodec', version: '>=61.19.101')

executable(
  'singh5',
  sources,
  dependencies: [ dpp, libavformat, libavcodec ],
  install : true,
  cpp_args: lib_cpp_args
)