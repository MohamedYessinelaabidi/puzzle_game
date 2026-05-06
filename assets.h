#ifndef ASSETS_H
#define ASSETS_H


#define FONT_PATH        "assets/fonts/SpaceMono-Regular.ttf"
#define FONT_BOLD_PATH   "assets/fonts/SpaceMono-Bold.ttf"

#define BG_IMAGE_PATH    "assets/images/space_bg.png"
#define PUZZLE_IMG_PATH  "assets/images/puzzle_main.png"

#define PIECE_CORRECT_PATH  "assets/images/piece_correct.png"
#define PIECE_WRONG1_PATH   "assets/images/piece_wrong1.png"
#define PIECE_WRONG2_PATH   "assets/images/piece_wrong2.png"

#define FRAME_PATH       "assets/images/frame.png"

#define SFX_SUCCESS_PATH "assets/sounds/success.wav"
#define SFX_FAIL_PATH    "assets/sounds/fail.wav"
#define SFX_PICK_PATH    "assets/sounds/pick.wav"

#define WINDOW_TITLE  "Interstellar Puzzle"
#define WINDOW_W      1024
#define WINDOW_H      680

#define MISSING_X     380
#define MISSING_Y     180
#define MISSING_W     160
#define MISSING_H     160

#define TRAY_Y        490

#define TRAY_PIECE_W  MISSING_W   /* 160 */
#define TRAY_PIECE_H  MISSING_H   /* 160 */
#define TRAY_GAP      40   /* horizontal gap between pieces */

/* Timer bar geometry */
#define TIMER_BAR_X   40
#define TIMER_BAR_Y   640
#define TIMER_BAR_W   (WINDOW_W - 80)
#define TIMER_BAR_H   14
#define TIMER_SECONDS 60   /* seconds before time-out */

#endif /* ASSETS_H */
