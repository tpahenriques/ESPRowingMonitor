#pragma once

#include "../utils/macros.h"

// NOLINTBEGIN(cppcoreguidelines-macro-usage,cppcoreguidelines-macro-to-enum)

// Xebex Air Rower 2.0 — AR-2-G6 console
// Community-calibrated vs stock console (SPM / watts / pace) on Waveshare ESP32-S3-Zero.
// Sensor: console CN9 Brown/Black → GPIO1 (board profile), digital INPUT_PULLUP.
// BLE: prefer FTMS as XebexAir (avoid DEVICE_NAME Concept2 — some apps treat that as PM5).
// Magnets: 6 impulses/rev (confirmed by opening flywheel + side-by-side SPM).
// See https://github.com/Abasz/ESPRowingMonitor/issues/46

#define DEVICE_NAME XebexAir
// clang-format off
// NOLINTNEXTLINE(bugprone-macro-parentheses)
#define MODEL_NUMBER AR-2-G6
// clang-format on
#define SERIAL_NUMBER "xebex-ar2g6"

// Machine settings
#define IMPULSES_PER_REVOLUTION 6
#define FLYWHEEL_INERTIA 0.09844 // tuned vs console watts; 0.10148 * 0.97 safeguard trim
#define SPROCKET_RADIUS 1.50
#define CONCEPT_2_MAGIC_NUMBER 2.8

// Sensor signal filter settings
#define ROTATION_DEBOUNCE_TIME_MIN 7
#define ROWING_STOPPED_THRESHOLD_PERIOD 7'000

// Drag factor filter settings
#define GOODNESS_OF_FIT_THRESHOLD 0.90 // was 0.97 on genericAir; recovery slope never passed → drag stuck at 0
#define MAX_DRAG_FACTOR_RECOVERY_PERIOD 6'000
#define LOWER_DRAG_FACTOR_THRESHOLD 75
#define UPPER_DRAG_FACTOR_THRESHOLD 250
#define DRAG_COEFFICIENTS_ARRAY_LENGTH 1

// Stroke phase detection filter settings
#define MINIMUM_POWERED_TORQUE 0
#define MINIMUM_DRAG_TORQUE 0.15 // tuned vs Xebex console SPM
#define STROKE_DETECTION_TYPE STROKE_DETECTION_TORQUE
#define MINIMUM_RECOVERY_SLOPE 0.01 // Only relevant if STROKE_DETECTION_TYPE is either BOTH or SLOPE
#define MINIMUM_RECOVERY_TIME 1'400 // was 800; short recovery → ghost drives + drag never locks @ ~28spm
#define MINIMUM_DRIVE_TIME 400
#define IMPULSE_DATA_ARRAY_LENGTH 6
#define DRIVE_HANDLE_FORCES_MAX_CAPACITY 55
// #define FLOATING_POINT_PRECISION PRECISION_DOUBLE

// NOLINTEND(cppcoreguidelines-macro-usage,cppcoreguidelines-macro-to-enum)
