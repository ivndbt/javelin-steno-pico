//---------------------------------------------------------------------------

#pragma once
#include "main_flash_layout.h"

//---------------------------------------------------------------------------

#define JAVELIN_USE_EMBEDDED_STENO 1
#define JAVELIN_USE_USER_DICTIONARY 1
#define JAVELIN_USB_MILLIAMPS 100
#define BOOTSEL_BUTTON_INDEX 28

#define JAVELIN_DEBOUNCE_MS 10
#define JAVELIN_BUTTON_MATRIX 1

constexpr uint8_t COLUMN_PINS[] = {4, 5, 6, 8, 7, 22, 26, 21, 23, 20};
constexpr uint8_t ROW_PINS[] = {9, 28, 27};

// clang-format off

// Button indexes
//  0   1   2   3   4   5  ||   6   7   8   9  10  11
// 12  13  14  15  16  17  ||  18  19  20  21  22  23
//             24  25  26  ||  27  28  29
//
// Matrix positions (Row,Col)
// 2,8  0,9  0,8  0,7  0,6  0,5  ||  0,0  0,1  0,2  0,3  0,4  2,3
// 2,9  1,9  1,8  1,7  1,6  1,5  ||  1,0  1,1  1,2  1,3  1,4  2,4
//                2,7  2,6  2,5  ||  2,0  2,1  2,2

constexpr int8_t KEY_MAP[3][10] = {
  {  6,  7,  8,  9, 10, /**/  5,  4,  3,  2,  1 },
  { 18, 19, 20, 21, 22, /**/ 17, 16, 15, 14, 13 },
  { 27, 28, 29, 11, 23, /**/ 26, 25, 24,  0, 12 },
};
// clang-format on

#define JAVELIN_SCRIPT_CONFIGURATION                                           \
  R"({"n": "ObiWanStenobit","s": [{"c": "ff000000","s": "f","p": [{"c": "m", "p": [-0.05, 1]},{"c": "rl", "p": [0, -1.05]},{"c": "ra", "p": [6.1, 0, 0.05]},{"c": "ra", "p": [0, 4.1, 0.05]},{"c": "ra", "p": [-3.1, 0, 0.05]},{"c": "ra", "p": [0, -2, 0.05]},{"c": "ra", "p": [-3, 0, 0.2]},{"c": "ra", "p": [0, -1, 0.05]},{"c": "z"},{"c": "m", "p": [7.95, 1]},{"c": "rl", "p": [0, -1.05]},{"c": "ra", "p": [6.1, 0, 0.05]},{"c": "ra", "p": [0, 2.1, 0.05]},{"c": "ra", "p": [-3, 0, 0.05]},{"c": "ra", "p": [0, 2, 0.2]},{"c": "ra", "p": [-3.1, 0, 0.05]},{"c": "ra", "p": [0, -3, 0.05]},{"c": "z"}]}],"k": [{"x": 0, "y": 0}, {"x": 1, "y": 0}, {"x": 2, "y": 0}, {"x": 3, "y": 0}, {"x": 4, "y": 0}, {"x": 5, "y": 0},{"x": 8, "y": 0}, {"x": 9, "y": 0}, {"x": 10, "y": 0}, {"x": 11, "y": 0}, {"x": 12, "y": 0}, {"x": 13, "y": 0},{"x": 0, "y": 1}, {"x": 1, "y": 1}, {"x": 2, "y": 1}, {"x": 3, "y": 1}, {"x": 4, "y": 1}, {"x": 5, "y": 1},{"x": 8, "y": 1}, {"x": 9, "y": 1}, {"x": 10, "y": 1}, {"x": 11, "y": 1}, {"x": 12, "y": 1}, {"x": 13, "y": 1},{"x": 3, "y": 3}, {"x": 4, "y": 3}, {"x": 5, "y": 3},{"x": 8, "y": 3}, {"x": 9, "y": 3}, {"x": 10, "y": 3}]})"

const size_t BUTTON_COUNT = 30;

const char *const MANUFACTURER_NAME = "ivndbt";
const char *const PRODUCT_NAME = "ObiWanStenobit (Javelin)";
const int VENDOR_ID = 0x6961;

//---------------------------------------------------------------------------
