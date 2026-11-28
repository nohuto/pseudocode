/*
 * XREFs of ??_ETabletModeController@@UEAAPEAXI@Z @ 0x18043A5C8
 * Callers:
 *     ??_ETabletModeController@@WCI@EAAPEAXI@Z @ 0x18010E110 (--_ETabletModeController@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1TabletModeController@@UEAA@XZ @ 0x18043A07C (--1TabletModeController@@UEAA@XZ.c)
 */

TabletModeController *__fastcall TabletModeController::`vector deleting destructor'(
        TabletModeController *this,
        char a2)
{
  TabletModeController::~TabletModeController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
