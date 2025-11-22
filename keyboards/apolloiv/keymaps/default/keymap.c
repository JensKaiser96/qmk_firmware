#include "features/custom_shift_keys.h"
#include QMK_KEYBOARD_H
#include "keymap_german.h"
#include "sendstring_german.h"

/*
https://github.com/qmk/qmk_firmware/blob/master/quantum/keymap_extras/keymap_german.h
*/

const custom_shift_key_t custom_shift_keys[] = {
  {DE_DOT , DE_RABK}, // Shift . is <
  {DE_COMM, DE_LABK}, // Shift , is >
  {DE_COLN, DE_SCLN}, // Shift : is ;
  {DE_SLSH, DE_QUES}, // Shift / is ?
};

uint8_t NUM_CUSTOM_SHIFT_KEYS =
    sizeof(custom_shift_keys) / sizeof(custom_shift_key_t);

enum apolloiv_layers {
    BASE,
    MOD1,
    MOD2,
	MOD3,
	GAME,
};

enum custom_keycodes {
    PW1 = SAFE_RANGE,
    PW2
};


const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /*
	 * default workman
	 * q  d  r  w  b     j  f  u  p  :  
	 * a  s  h  t  g     y  n  e  o  i
	 * z  x  m  c  v     k  l  ,  .  /
	 
	 * shift workman
	 * q  d  r  w  b     j  f  u  p  ;  
	 * a  s  h  t  g     y  n  e  o  i
	 * z  x  m  c  v     k  l  <  >  ?
	 
	 * MOD 1,  
	 * @  [  ]  *  '     "  =  (  )  |
	 * 6  7  8  9  +     -  2  3  4  5  
	 * ^  _  #  0  &     %  1  {  }  !
	 
	 * MOD 2,
	 * HM ^  ED x  €     $  x  x  x  x  
     * <  v  >  x  ~     `  ä  ü  ö  ß  
     * PU x  PD x  x     x  x  x  x  x  
	 *  \ F1-12 
     *
	 * homerow mods
	 * SUPER ALT SHIFT STRG
	 * meEOENEOOOOOOoOOhoOOOohOOOOoooooOohohOohOO
	 */
	 
	/* Layer BASE
	 * ,-----------------------------.                              ,-----------------------------.
	 * |  Q  |  D  |  R  |  W  |  B  |                              |  J  |  F  |  U  |  P  | : ; |
	 * |-----------------------------|                              |-----------------------------|
	 * |  A  |  S  |  H  |  T  |  G  |                              |  Y  |  N  |  E  |  O  |  I  |
	 * |-----------------------------|                              |-----------------------------|
	 * |  Z  |  X  |  M  |  C  |  V  |                              |  K  |  L  | , < | . > | / ? |
	 * \-----------------------------/                              \-----------------------------/
	 *                \ F19 | F18 /  /-----//-----/	 \-----\\-----\   \ TAB | ENF /
     *                 -----------  / EN  // Esc /	  \ BC  \\ SP  \   -----------
	 *                             / TR  // 	/      \ SP  \\ CE  \
	 *                            /-----//-----/	    \-----\\-----\
	 
	 * \-----------------------------------------------------------------------------------------/
	 * Layer HOLD in BASE
	 * ,-----------------------------.                              ,-----------------------------.
	 * |     |     |     |     |     |                              |     |     |     |     |     |
	 * |-----------------------------|                              |-----------------------------|
	 * | WIN |LALT | LSH |LCTRL|     |                              |     |RCTRL| RSH | RALT| WIN |
	 * |-----------------------------|                              |-----------------------------|
	 * | LCTRL |     |     |     |     |                              |     |     |     |     |     |
	 * \-----------------------------/                              \-----------------------------/
	 *                \     |     /  /-----//-----/	 \-----\\-----\   \     |     /
     *                 -----------  / MD  //     /	  \     \\  MD \   -----------
	 *                             /  2  //     /      \     \\  1  \
	 *                            /-----//-----/	    \-----\\-----\
	 */
	 
    [BASE] = LAYOUT(
        DE_Q,         DE_D,          DE_R,          DE_W,         DE_B,            DE_J,    DE_F,         DE_U,          DE_P,          DE_COLN,
	    LGUI_T(DE_A), LALT_T(DE_S),  LSFT_T(DE_H),  LCTL_T(DE_T), DE_G,            DE_Y,    RCTL_T(DE_N), RSFT_T(DE_E),  RALT_T(DE_O),  RGUI_T(DE_I),
		LCTL_T(DE_Z), DE_X,          DE_M,          DE_C,         DE_V,            DE_K,    DE_L,         DE_COMM,       DE_DOT,        DE_SLSH,
		              KC_F19,        KC_F18,        LT(2,KC_ENT), KC_ESC,       KC_BSPC,    LT(1,KC_SPC), KC_TAB,        KC_DEL
    ),

	/* Layer MOD1
	 * ,-----------------------------.                              ,-----------------------------.
	 * |  @  |  [  |  ]  |  *  |  '  |                              |  "  |  =  |  (  |  )  |  |  |
	 * |-----------------------------|                              |-----------------------------|
	 * |  6  |  7  |  8  |  9  |  +  |                              |  -  |  2  |  3  |  4  |  5  |
	 * |-----------------------------|                              |-----------------------------|
	 * |  ^  |  _  |  #  |  0  |  &  |                              |  %  |  1  |  {  |  }  |  !  |
	 * \-----------------------------/                              \-----------------------------/
	 *                \ F19 | F18 /  /-----//-----/	 \-----\\-----\   \ TAB | ENF /
     *                 -----------  / EN  // Esc /	  \ BC  \\xxxxx\   -----------
	 *                             / TR  // 	/      \ SP  \\xxxxx\
	 *                            /-----//-----/	    \-----\\-----\
	 
	 * \-----------------------------------------------------------------------------------------/
	 * Layer HOLD in MOD1
	 * ,-----------------------------.                              ,-----------------------------.
	 * |     |     |     |     |     |                              |     |     |     |     |     |
	 * |-----------------------------|                              |-----------------------------|
	 * | LSH |LALT | WIN |LCTRL|     |                              |     |RCTRL| WIN | RALT| RSH |
	 * |-----------------------------|                              |-----------------------------|
	 * |     |     |     |     |     |                              |     |     |     |     |     |
	 * \-----------------------------/                              \-----------------------------/
	 *                \     |     /  /-----//-----/	 \-----\\-----\   \     |     /
     *                 -----------  / MD3 //     /	  \     \\xxxxx\   -----------
	 *                             /     //     /      \     \\xxxxx\ 
	 *                            /-----//-----/	    \-----\\-----\
	 */
	 
	[MOD1] = LAYOUT(
        DE_AT,        DE_LBRC,       DE_RBRC,       DE_ASTR,      DE_QUOT,      DE_DQUO, DE_EQL,       DE_LPRN,       DE_RPRN,       DE_PIPE,
        LGUI_T(DE_6), LALT_T(DE_7), LSFT_T(DE_8),  LCTL_T(DE_9), DE_PLUS,      DE_MINS, RCTL_T(DE_2), RSFT_T(DE_3),  RALT_T(DE_4),  RGUI_T(DE_5),
        DE_CIRC,      DE_UNDS,       DE_HASH,       DE_0,           DE_DLR,      DE_PERC, DE_1,         DE_LCBR,       DE_RCBR,       DE_EXLM,
		              KC_F17,        KC_F16,        LT(3,KC_ENT), _______,      _______, _______,      _______,       _______
    ), 
	
	 
	/* Layer MOD2
		* ,-----------------------------.                              ,-----------------------------.
		* |HOME | END |ARUP|VOL+ |  €   |                              |  $  | /   | F1  |  F2 | F3  |
		* |-----------------------------|                              |-----------------------------|
		* |ARLT |ARDN |ARRT |MUTE |  ~  |                              |  `  |  ä  |  ü  |  ö  |  ß  |
		* |-----------------------------|                              |-----------------------------|
		* |PGUP |STST |PGDN |VOL- |PREV |                              |NEXT | F4  | F5  | F6  |  F7 |
		* \-----------------------------/                              \-----------------------------/
		*                \ F18 | ESC /  /-----//-----/	 \-----\\-----\   \ TAB | ENF /
        *                 -----------  /xxxxx// Esc /	  \ BC  \\ SP  \   -----------
		*                             /xxxxx//     /       \ SP  \\ CE  \
		*                            /-----//-----/	        \-----\\-----\
		
		* \-----------------------------------------------------------------------------------------/
		* Layer HOLD in MOD2
		* ,-----------------------------.                              ,-----------------------------.
		* |     |     |     |     |     |                              |     |     |     |     |     |
		* |-----------------------------|                              |-----------------------------|
		* | LSH |     |     |     |     |                              |     |RCTRL| WIN | RALT| RSH |
		* |-----------------------------|                              |-----------------------------|
		* |     |     |     |     |     |                              |     |     |     |     |     |
		* \-----------------------------/                              \-----------------------------/
		*                \     |     /  /-----//-----/	 \-----\\-----\   \     |     /
        *                 -----------  /xxxxx//     /	  \     \\  MD \   -----------
		*                             /xxxxx//     /       \     \\  3  \
		*                            /-----//-----/	        \-----\\-----\
	*/
	
	[MOD2] = LAYOUT(
        KC_HOME,          KC_END,   KC_UP,      KC_VOLU,   DE_EURO,      DE_AMPR,  DE_BSLS,         KC_F1,           KC_F2,            KC_F3,
	    LSFT_T(KC_PGUP),  KC_LEFT,  KC_DOWN,    KC_RGHT,   DE_TILD,      DE_GRV,  RCTL_T(DE_ADIA), RSFT_T(DE_UDIA),  RALT_T(DE_ODIA),  RGUI_T(DE_SS),
		KC_PGDN,          KC_MPLY,  KC_MUTE,    KC_VOLD,   KC_MPRV,      KC_MNXT, KC_F4,           KC_F5,           KC_F6,            KC_F7,
		                  _______,   _______,   _______,   _______,      _______, LT(3,KC_SPC),         _______,          _______ 
    ),

	[MOD3] = LAYOUT(
			_______,   _______,   _______,   _______,      _______, _______,   _______,   _______,   _______,      _______,
			_______,   _______,   _______,   _______,      _______, _______,   _______,   _______,   _______,      _______,
			_______,   _______,   _______,   _______,      _______, _______,   _______,   _______,   _______,      _______,
			           PW1,       PW2,       _______,      _______, _______,   _______,   _______,   DF(4)
	),
	
	/* \-----------------------------------------------------------------------------------------/
		* Layer GAME
		* ,-----------------------------.                              ,-----------------------------.
		* | TAB |  Q  |  W  |  E  |  R  |                              |  T  |  Y  |  U  |  I  |  O  |
		* |-----------------------------|                              |-----------------------------|
		* | SHFT|  A  |  S  |  D  |  F  |                              |  G  |  H  |  J  |  K  |  L  |
		* |-----------------------------|                              |-----------------------------|
		* | CTWL|   Z  |  X  |  C  |  V  |                              |  B  |  N  |  M  |  ,  |  .  |
		* \-----------------------------/                              \-----------------------------/
		*                \ ESC  |     /  /-----//-----/	 \-----\\-----\   \     |     /
        *                 -----------  /SPACE// RET /	  \     \\  MD \   -----------
		*                             /     //     /       \     \\  3  \
		*                            /-----//-----/	        \-----\\-----\
        */
	[GAME] = LAYOUT(
        KC_TAB,  DE_Q, DE_W, DE_E, DE_R,                 DE_T, DE_Y, DE_I, DE_O, DE_P,
	    KC_LSFT, DE_A, DE_S, DE_D, DE_F,                 DE_G, DE_H, DE_J, DE_K, DE_L,
		KC_LCTL, DE_Z, DE_X, DE_C, DE_V,                 DE_B, DE_N, DE_M, DE_COMM, DE_DOT,
		         KC_ESC, KC_LALT,  KC_SPC, KC_ENT,   KC_NO,    KC_NO, KC_NO, DF(0)
    )
	
};


// https://docs.qmk.fm/tap_hold#is-flow-tap-key
bool is_flow_tap_key(uint16_t keycode) {
    if ((get_mods() & (MOD_MASK_CG | MOD_BIT_LALT)) != 0) {
        return false; // Disable Flow Tap on hotkeys.
    }
    switch (get_tap_keycode(keycode)) {
        case KC_A ... KC_Z:
        case KC_DOT:
        case KC_COMM:
        case KC_SCLN:
        case KC_SLSH:
            return true;
    }
    return false;
}


// https://docs.qmk.fm/tap_hold#chordal-hold-handedness
const char chordal_hold_layout[MATRIX_ROWS][MATRIX_COLS] PROGMEM =
    LAYOUT(
        'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 
        'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 
        '*', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', // Is used for one handed ctrl  
             'L', 'L', '*', 'L', 'R', '*', 'R', 'R'       // thumb mods are often used on the same hand 
    );
