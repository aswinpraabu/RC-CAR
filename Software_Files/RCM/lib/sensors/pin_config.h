#ifndef PIN_CONFIG_H
#define PIN_CONFIG_H

    #if defined(ADAFRUIT_ITSYBITSY_M0)
        #define STATUS_LED 13 // LED1
        #define TURN_POT_PIN (A1) // potentiometer pin for Turn Angle input
        #define THROTTLE_POT_PIN (A2) // potentiometer pin for Throttle input

        #define RFM69_CS    (A5)  // b8
        #define RFM69_INT   (2u)  // b9
        #define RFM69_RST   (A4)  // "A"
    #elif defined(BLACKPILL_F411CE)
        #define STATUS_LED PB10 // LED1
        #define TURN_POT_PIN PA0 // potentiometer pin for Turn Angle input
        #define THROTTLE_POT_PIN PA3 // potentiometer pin for Throttle input

        #define RFM69_CS    PB8  // b8
        //#define RFM69_CS    PIN_SPI_SS   // 
        #define RFM69_INT   PB9  // b9
        #define RFM69_RST   PA11  // "A"
    #endif

#endif /* PIN_CONFIG_H */