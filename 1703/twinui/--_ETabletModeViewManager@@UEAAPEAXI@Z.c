/*
 * XREFs of ??_ETabletModeViewManager@@UEAAPEAXI@Z @ 0x18045E6E0
 * Callers:
 *     ??_ETabletModeViewManager@@WBA@EAAPEAXI@Z @ 0x180138710 (--_ETabletModeViewManager@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1TabletModeViewManager@@UEAA@XZ @ 0x18045E5F8 (--1TabletModeViewManager@@UEAA@XZ.c)
 */

TabletModeViewManager *__fastcall TabletModeViewManager::`vector deleting destructor'(
        TabletModeViewManager *this,
        char a2)
{
  TabletModeViewManager::~TabletModeViewManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
