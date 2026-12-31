/* Recomp Achievements (RecompLauncher). See bt_achievements.c. */
#ifndef BT_ACHIEVEMENTS_H
#define BT_ACHIEVEMENTS_H
void BtAchStart(void);        /* the game itself starts (not the menu, not the setup) */
void BtAchFrame(void);        /* after every game frame */
void BtAchStateLoaded(void);  /* a save state or rewind changed the game's memory */
void BtAchStop(void);
#endif
