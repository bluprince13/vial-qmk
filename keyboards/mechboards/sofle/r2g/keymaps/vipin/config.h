/* SPDX-License-Identifier: GPL-2.0-or-later */

#pragma once

#define VIAL_KEYBOARD_UID {0x95, 0xEB, 0xF9, 0x9C, 0x56, 0x05, 0x46, 0x82}

#define VIAL_UNLOCK_COMBO_ROWS {0, 0}
#define VIAL_UNLOCK_COMBO_COLS {0, 1}

/* Turn the RGB lights off after 10 minutes with no key presses or encoder
 * turns. Any key press wakes them again. Value is in milliseconds. */
#define RGB_MATRIX_TIMEOUT 600000

/* Same timeout for the LCD backlight (see housekeeping_task_user in keymap.c). */
#define LCD_BACKLIGHT_TIMEOUT RGB_MATRIX_TIMEOUT
