#ifndef BLE_MODULE_H
#define BLE_MODULE_H

#include <stdbool.h>
#include <stdint.h>

typedef void (*ble_time_handler_t)(
    uint8_t hour, uint8_t min, uint8_t sec);

void ble_notification_init(ble_time_handler_t handler);
void advertising_start(bool erase_bonds);
void ble_process(void);

#endif