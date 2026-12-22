#ifndef _BOARD_CONFIG_H_
#define _BOARD_CONFIG_H_

#include <driver/gpio.h>
#include <esp_adc/adc_oneshot.h>

#define OTTO_VERSION_AUTO       0
#define OTTO_VERSION_CAMERA     1
#define OTTO_VERSION_NO_CAMERA  2

// Paksa mode tanpa kamera agar GPIO 15 & 16 bebas dipakai untuk Speaker MAX98357A
#define OTTO_HARDWARE_VERSION   OTTO_VERSION_NO_CAMERA

#define AUDIO_INPUT_SAMPLE_RATE  16000
#define AUDIO_OUTPUT_SAMPLE_RATE 24000

#define BOOT_BUTTON_GPIO        GPIO_NUM_0

// Konfigurasi Layar OLED 0.96" I2C (SSD1306)
#define DISPLAY_SDA_PIN         GPIO_NUM_41
#define DISPLAY_SCL_PIN         GPIO_NUM_42
#define DISPLAY_WIDTH           128
#define DISPLAY_HEIGHT          64
#define DISPLAY_MIRROR_X        true
#define DISPLAY_MIRROR_Y        true

// Dummy definisi untuk kompatibilitas kompiler
#define CAMERA_XCLK_FREQ        20000000
#define LEDC_TIMER              LEDC_TIMER_0
#define LEDC_CHANNEL            LEDC_CHANNEL_0
#define CAMERA_XCLK             GPIO_NUM_NC
#define CAMERA_PCLK             GPIO_NUM_NC
#define CAMERA_VSYNC            GPIO_NUM_NC
#define CAMERA_HSYNC            GPIO_NUM_NC
#define CAMERA_D0               GPIO_NUM_NC
#define CAMERA_D1               GPIO_NUM_NC
#define CAMERA_D2               GPIO_NUM_NC
#define CAMERA_D3               GPIO_NUM_NC
#define CAMERA_D4               GPIO_NUM_NC
#define CAMERA_D5               GPIO_NUM_NC
#define CAMERA_D6               GPIO_NUM_NC
#define CAMERA_D7               GPIO_NUM_NC
#define CAMERA_PWDN             GPIO_NUM_NC
#define CAMERA_RESET            GPIO_NUM_NC
#define OTTO_GC2145_SCCB_ADDR   0x3C
#define OTTO_GC2145_PID         0x2145
#define OTTO_OV2640_PID_1       0x2641
#define OTTO_OV2640_PID_2       0x2642
#define OTTO_OV3660_PID         0x3660

enum OttoCameraType {
    OTTO_CAMERA_NONE = 0,
    OTTO_CAMERA_OV2640,
    OTTO_CAMERA_OV3660,
    OTTO_CAMERA_GC2145,
    OTTO_CAMERA_UNKNOWN
};

struct HardwareConfig {
    bool audio_use_simplex;
    uint32_t audio_input_sample_rate;
    uint32_t audio_output_sample_rate;
    gpio_num_t audio_i2s_mic_gpio_ws;
    gpio_num_t audio_i2s_mic_gpio_sck;
    gpio_num_t audio_i2s_mic_gpio_din;
    gpio_num_t audio_i2s_spk_gpio_dout;
    gpio_num_t audio_i2s_spk_gpio_bclk;
    gpio_num_t audio_i2s_spk_gpio_lrck;
    gpio_num_t audio_i2s_gpio_bclk;
    gpio_num_t audio_i2s_gpio_ws;
    gpio_num_t audio_i2s_gpio_dout;
    gpio_num_t audio_i2s_gpio_din;

    gpio_num_t left_leg_pin;
    gpio_num_t right_leg_pin;
    gpio_num_t left_foot_pin;
    gpio_num_t right_foot_pin;
    gpio_num_t left_hand_pin;
    gpio_num_t right_hand_pin;

    gpio_num_t i2c_sda_pin;
    gpio_num_t i2c_scl_pin;

    gpio_num_t power_charge_detect_pin;
    adc_unit_t power_adc_unit;
    adc_channel_t power_adc_channel;
};

static const HardwareConfig NON_CAMERA_VERSION_CONFIG = {
    .audio_use_simplex = true,
    .audio_input_sample_rate = AUDIO_INPUT_SAMPLE_RATE,
    .audio_output_sample_rate = AUDIO_OUTPUT_SAMPLE_RATE,
    // Mic INMP441 (Standar XiaoZhi)
    .audio_i2s_mic_gpio_ws = GPIO_NUM_4,
    .audio_i2s_mic_gpio_sck = GPIO_NUM_5,
    .audio_i2s_mic_gpio_din = GPIO_NUM_6,
    // Speaker MAX98357A (Standar XiaoZhi)
    .audio_i2s_spk_gpio_dout = GPIO_NUM_7,
    .audio_i2s_spk_gpio_bclk = GPIO_NUM_15,
    .audio_i2s_spk_gpio_lrck = GPIO_NUM_16,
    .audio_i2s_gpio_bclk = GPIO_NUM_NC,
    .audio_i2s_gpio_ws = GPIO_NUM_NC,
    .audio_i2s_gpio_dout = GPIO_NUM_NC,
    .audio_i2s_gpio_din = GPIO_NUM_NC,

    // Pin Servo Otto Robot (Aman PSRAM N16R8)
    .left_leg_pin = GPIO_NUM_1,
    .right_leg_pin = GPIO_NUM_2,
    .left_foot_pin = GPIO_NUM_17,
    .right_foot_pin = GPIO_NUM_18,
    .left_hand_pin = GPIO_NUM_21,
    .right_hand_pin = GPIO_NUM_38,

    // Pin OLED 0.96" I2C
    .i2c_sda_pin = DISPLAY_SDA_PIN,
    .i2c_scl_pin = DISPLAY_SCL_PIN,

    // Power Manager
    .power_charge_detect_pin = GPIO_NUM_NC,
    .power_adc_unit = ADC_UNIT_1,
    .power_adc_channel = ADC_CHANNEL_2,
};

static const HardwareConfig CAMERA_VERSION_CONFIG = NON_CAMERA_VERSION_CONFIG;

#endif // _BOARD_CONFIG_H_
