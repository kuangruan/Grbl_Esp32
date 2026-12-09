#pragma once
// clang-format off

/*
    esp32_v3_clicker.h
    Part of Grbl_ESP32

    Custom machine definition for the "点击器精灵" ESP32_V3 robotic arm.

    Pin map and defaults were captured from the actual controller boot log
    (`[MSG:...]`) and `$$` settings on 2026-12-09:

      [MSG:Using machine:ESP32_V3]
      [MSG:X  Axis Standard Stepper Step:GPIO(27) Dir:GPIO(26) Disable:None]
      [MSG:Y  Axis Standard Stepper Step:GPIO(33) Dir:GPIO(32) Disable:None]
      [MSG:Z  Axis Standard Stepper Step:GPIO(14) Dir:GPIO(12) Disable:None]
      [MSG:Global stepper disable pin:GPIO(25)]
      [MSG:PWM spindle Output:GPIO(4), Enbl:GPIO(22), Dir:None, Freq:5000Hz, Res:13bits]
      [MSG:Flood coolant on pin GPIO(17)]
      [MSG:Mist coolant on pin GPIO(21)]
      [MSG:X  Axis limit switch on pin GPIO(35)]
      [MSG:Y  Axis limit switch on pin GPIO(34)]
      [MSG:Z  Axis limit switch on pin GPIO(36)]
      [MSG:Probe on pin GPIO(16)]

    This file is based on the upstream 3axis_v4.h layout but uses the
    ESP32_V3 board's actual wiring. Do not replace it with stock upstream
    ESP32_V3/V3.5/V4 pins.

    Grbl_ESP32 is free software: you can redistribute it and/or modify
    it under the terms of the GNU General Public License as published by
    the Free Software Foundation, either version 3 of the License, or
    (at your option) any later version.

    Grbl_ESP32 is distributed in the hope that it will be useful,
    but WITHOUT ANY WARRANTY; without even the implied warranty of
    MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
    GNU General Public License for more details.

    You should have received a copy of the GNU General Public License
    along with Grbl_ESP32.  If not, see <http://www.gnu.org/licenses/>.
*/

#define MACHINE_NAME            "ESP32_V3"

// --- Stepper outputs -------------------------------------------------------
#define X_STEP_PIN              GPIO_NUM_27
#define X_DIRECTION_PIN         GPIO_NUM_26
#define Y_STEP_PIN              GPIO_NUM_33
#define Y_DIRECTION_PIN         GPIO_NUM_32
#define Z_STEP_PIN              GPIO_NUM_14
#define Z_DIRECTION_PIN         GPIO_NUM_12

// Global stepper disable/enable (all three drivers share this pin)
#define STEPPERS_DISABLE_PIN    GPIO_NUM_25

// --- Inputs ----------------------------------------------------------------
// GPIO34/35/36 are input-only and have no internal pull-ups.
#define X_LIMIT_PIN             GPIO_NUM_35
#define Y_LIMIT_PIN             GPIO_NUM_34
#define Z_LIMIT_PIN             GPIO_NUM_36
#define PROBE_PIN               GPIO_NUM_16

// --- Spindle ---------------------------------------------------------------
#define SPINDLE_TYPE            SpindleType::PWM
#define SPINDLE_OUTPUT_PIN      GPIO_NUM_4
#define SPINDLE_ENABLE_PIN      GPIO_NUM_22

// --- Coolant ---------------------------------------------------------------
#define COOLANT_MIST_PIN        GPIO_NUM_21
#define COOLANT_FLOOD_PIN       GPIO_NUM_17

// --- Defaults matching the device's current GRBL settings ------------------
// $0/$1
#define DEFAULT_STEP_PULSE_MICROSECONDS 10
#define DEFAULT_STEPPER_IDLE_LOCK_TIME 255

// $2/$3/$4
#define DEFAULT_STEPPING_INVERT_MASK 0
#define DEFAULT_DIRECTION_INVERT_MASK 6  // Y and Z inverted, X not inverted
#define DEFAULT_INVERT_ST_ENABLE 0

// $5/$6
#define DEFAULT_INVERT_LIMIT_PINS 0
#define DEFAULT_INVERT_PROBE_PIN 0

// $10
#define DEFAULT_STATUS_REPORT_MASK 3

// $11/$12/$13
#define DEFAULT_JUNCTION_DEVIATION 0.010
#define DEFAULT_ARC_TOLERANCE 0.002
#define DEFAULT_REPORT_INCHES 0

// $20/$21/$22
#define DEFAULT_SOFT_LIMIT_ENABLE 0
#define DEFAULT_HARD_LIMIT_ENABLE 0
#define DEFAULT_HOMING_ENABLE 0

// $23..$27 (homing is currently disabled)
#define DEFAULT_HOMING_DIR_MASK 0
#define DEFAULT_HOMING_FEED_RATE 500.0
#define DEFAULT_HOMING_SEEK_RATE 500.0
#define DEFAULT_HOMING_DEBOUNCE_DELAY 25
#define DEFAULT_HOMING_PULLOFF 1.0

// $30..$36
#define DEFAULT_SPINDLE_RPM_MIN 0.0
#define DEFAULT_SPINDLE_RPM_MAX 1000.0
#define DEFAULT_LASER_MODE 0
#define DEFAULT_SPINDLE_FREQ 5000.0
#define DEFAULT_SPINDLE_OFF_VALUE 0.0
#define DEFAULT_SPINDLE_MIN_VALUE 0.0
#define DEFAULT_SPINDLE_MAX_VALUE 100.0
#define DEFAULT_INVERT_SPINDLE_OUTPUT_PIN 0
#define DEFAULT_INVERT_SPINDLE_ENABLE_PIN 0
#define DEFAULT_SPINDLE_ENABLE_OFF_WITH_ZERO_SPEED 0

// $100..$102
#define DEFAULT_X_STEPS_PER_MM 80.0
#define DEFAULT_Y_STEPS_PER_MM 80.0
#define DEFAULT_Z_STEPS_PER_MM 80.0

// $110..$112
#define DEFAULT_X_MAX_RATE 12000.0
#define DEFAULT_Y_MAX_RATE 12000.0
#define DEFAULT_Z_MAX_RATE 10000.0

// $120..$122
#define DEFAULT_X_ACCELERATION 2600.0
#define DEFAULT_Y_ACCELERATION 2600.0
#define DEFAULT_Z_ACCELERATION 8000.0

// $130..$132
#define DEFAULT_X_MAX_TRAVEL 200.0
#define DEFAULT_Y_MAX_TRAVEL 200.0
#define DEFAULT_Z_MAX_TRAVEL 200.0
