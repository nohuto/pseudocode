/*
 * XREFs of ??_ETabletModeController@@UEAAPEAXI@Z @ 0x18053A9A0
 * Callers:
 *     ??_ETabletModeController@@WCA@EAAPEAXI@Z @ 0x1801ECA20 (--_ETabletModeController@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1TabletModeController@@UEAA@XZ @ 0x18053A6EC (--1TabletModeController@@UEAA@XZ.c)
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
