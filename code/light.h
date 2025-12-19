/* date = November 22nd 2025 0:44 pm */

#ifndef LIGHT_H
#define LIGHT_H


#include <stdio.h>
#include <stdint.h>
#include <windows.h>


// --- INTERNAL (Hidden from user) ---


typedef struct Light_Blub Light_Blub;
struct Light_Blub
{
    uint8_t is_on;
    float brightness;
    uint8_t hardware_pin;
};

// The actual storage
static Light_Blub all_lights[100];

#endif //LIGHT_H
