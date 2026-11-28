/*
 * XREFs of ??_GTabletModePositionerManager@@UEAAPEAXI@Z @ 0x180454A70
 * Callers:
 *     ??_ETabletModePositionerManager@@WBA@EAAPEAXI@Z @ 0x1801383F0 (--_ETabletModePositionerManager@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1TabletModePositionerManager@@UEAA@XZ @ 0x180454828 (--1TabletModePositionerManager@@UEAA@XZ.c)
 */

TabletModePositionerManager *__fastcall TabletModePositionerManager::`scalar deleting destructor'(
        TabletModePositionerManager *this,
        char a2)
{
  TabletModePositionerManager::~TabletModePositionerManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
