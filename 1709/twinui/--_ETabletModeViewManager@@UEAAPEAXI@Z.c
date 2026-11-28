/*
 * XREFs of ??_ETabletModeViewManager@@UEAAPEAXI@Z @ 0x180424210
 * Callers:
 *     ??_ETabletModeViewManager@@WBI@EAAPEAXI@Z @ 0x18010DB70 (--_ETabletModeViewManager@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1TabletModeViewManager@@UEAA@XZ @ 0x180424108 (--1TabletModeViewManager@@UEAA@XZ.c)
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
