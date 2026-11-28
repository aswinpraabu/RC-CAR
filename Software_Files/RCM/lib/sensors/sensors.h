#ifndef SENSORS_H
#define SENSORS_H

#include <pin_config.h>
struct SensorsData {
    int8_t turn_angle; // turn angle -90 to +90 degrees
    float_t throttle; // throttle -50 to 100 %      
};

extern SensorsData sensors_data;

void toggle_status_led(uint8_t counts, uint16_t delayms);
void toggle_pin(uint8_t counts, uint16_t delayms, uint32_t pin);
void sensors_init();
void sensors_task_005ms();
void update_turn_angle();
void update_throttle();


#endif /* SENSORS_H */