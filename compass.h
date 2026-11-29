#ifndef COMPASS_H
#define COMPASS_H

#include <stdint.h>
#include "sdk_errors.h"

ret_code_t compass_start(void);

ret_code_t compass_poll(void);

ret_code_t compass_stop(void);

#endif