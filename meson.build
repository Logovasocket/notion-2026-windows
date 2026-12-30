project('notion_2026', 'c', version : '4.24.0', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('dl')]

executable('notion_2026', 'bin/main.c', 'src/input.c', dependencies : deps, install : true)
