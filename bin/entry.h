#ifndef PL_ENTRY_H_A1801050
#define PL_ENTRY_H_A1801050

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "notion-2026-0605ef67"
#define PL_VER "4.24.0"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
