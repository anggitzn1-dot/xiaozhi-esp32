#ifndef _BOARD_CONFIG_H_
#define _BOARD_CONFIG_H_

#include <driver/gpio.h>

#define AUDIO_INPUT_SAMPLE_RATE  16000
#define AUDIO_OUTPUT_SAMPLE_RATE 24000

// Konfigurasi I2S Simplex (Standar XiaoZhi Breadboard)
#define AUDIO_I2S_MIC_GPIO_WS   GPIO_NUM_4
#define AUDIO_I2S_MIC_GPIO_SCK  GPIO_NUM_5
#define AUDIO_I2S_MIC_GPIO_DIN  GPIO_NUM_6

#define AUDIO_I2S_SPK_GPIO_DOUT GPIO_NUM_7
#define AUDIO_I2S_SPK_GPIO_BCLK GPIO_NUM_15
#define AUDIO_I2S_SPK_GPIO_LRCK GPIO_NUM_16

// Tombol Standar
#define BOOT_BUTTON_GPIO        GPIO_NUM_0

// Konfigurasi Layar OLED 0.96" I2C (SSD1306)
#define DISPLAY_SDA_PIN         GPIO_NUM_41
#define DISPLAY_SCL_PIN         GPIO_NUM_42
#define DISPLAY_WIDTH           128
#define DISPLAY_HEIGHT          64
#define DISPLAY_MIRROR_X        true
#define DISPLAY_MIRROR_Y        true

// Konfigurasi Pin Servo Otto Robot (Aman dari PSRAM N16R8)
#define LEFT_LEG_PIN            GPIO_NUM_1
#define RIGHT_LEG_PIN           GPIO_NUM_2
#define LEFT_FOOT_PIN           GPIO_NUM_17
#define RIGHT_FOOT_PIN          GPIO_NUM_18
#define LEFT_HAND_PIN           GPIO_NUM_21
#define RIGHT_HAND_PIN          GPIO_NUM_38

#endif // _BOARD_CONFIG_H_
