// Copyright 2023 Jens Kaiser (@JensKaiser96)
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

//#include "config_common.h"

/* key matrix size */
// Rows are doubled-up
#define MATRIX_ROWS 8
#define MATRIX_COLS 10

/* Allready set in info.json */
//#define MATRIX_ROW_PINS { B7, D7, D3, D5, D2, B6, F7, B4 }
//#define MATRIX_COL_PINS { F1, F4, F5, F6, F0, B5, D6, D4, C6, C7 }

/* Set 0 if debouncing isn't needed */
#define DEBOUNCE 3

/* time in ms for a key to be held down to count as hold insead of tap */
#define TAPPING_TERM 200

/* https://docs.qmk.fm/#/tap_hold?id=permissive-hold */
#define PERMISSIVE_HOLD

// https://docs.qmk.fm/tap_hold#flow-tap
#define FLOW_TAP_TERM 100

// https://docs.qmk.fm/tap_hold#chordal-hold
#define CHORDAL_HOLD

/*
 * Feature disable options
 *  These options are also useful to firmware size reduction.
 */

/* disable debug print */
//#define NO_DEBUG

/* disable print */
//#define NO_PRINT

/* disable action features */
//#define NO_ACTION_LAYER
//#define NO_ACTION_TAPPING
#define NO_ACTION_ONESHOT
