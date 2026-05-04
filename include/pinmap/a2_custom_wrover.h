/* FujiNet Hardware Pin Mapping - Byte Hamr Custom WROVER */
#ifdef PINMAP_A2_CUSTOM_WROVER

#define PIN_SD_HOST_MOSI        GPIO_NUM_23
#define SD_SPI_MAX_FREQ_KHZ     4000 // HW-125 level shifters can't handle 20MHz with 3.3V logic
#define SP_RDDATA               GPIO_NUM_14

/* LEDs */
#define PIN_LED_BT              GPIO_NUM_NC // No BT LED

/* Disable pins that conflict with IWM bus */
#define PIN_UART2_RX            GPIO_NUM_NC // Default GPIO 33 conflicts with SP_PHI1
#define PIN_UART2_TX            GPIO_NUM_NC // Default GPIO 21 conflicts with SP_DRIVE2
#define PIN_BUTTON_C            GPIO_NUM_NC // Default GPIO 14 conflicts with SP_RDDATA

#include "common.h"

/* IWM Bus Pins */
#define SP_PHI0                 GPIO_NUM_32
#define SP_PHI1                 GPIO_NUM_33
#define SP_PHI2                 GPIO_NUM_34
#define SP_PHI3                 GPIO_NUM_35
#define SP_WRPROT               GPIO_NUM_27
#define SP_WRDATA               GPIO_NUM_22
#define SP_WREQ                 GPIO_NUM_26
#define SP_DRIVE1               GPIO_NUM_36
#define SP_DRIVE2               GPIO_NUM_21
#define SP_EN35                 GPIO_NUM_NC // IIgs only, not used on IIe/Liron
#define SP_HDSEL                GPIO_NUM_NC // 3.5" head select, not used on IIe/Liron

#define PIN_CARD_DETECT         GPIO_NUM_NC // SD module has no card detect
#define PIN_CARD_DETECT_FIX     GPIO_NUM_NC

/* Aliases of other pins */
#define SP_REQ                  SP_PHI0
#define SP_ACK                  SP_WRPROT

#define SP_RD_BUFFER            GPIO_NUM_25 // tri-state gate enable (active LOW)

/* SP_PHIn pins must all be in same GPIO register in ascending order */
#define IWM_PHASE_COMBINE() {(uint8_t) (GPIO.in1.val & (uint32_t) 0b1111)}

#define SP_EXTRA                SP_DRIVE2 // For extra debugging with logic analyzer
#endif /* PINMAP_A2_CUSTOM_WROVER */
