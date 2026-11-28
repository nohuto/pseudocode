/*
 * XREFs of ??_GTabletModePositioner@@UEAAPEAXI@Z @ 0x1804558C0
 * Callers:
 *     ??_ETabletModePositioner@@WBA@EAAPEAXI@Z @ 0x180138470 (--_ETabletModePositioner@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1TabletModePositioner@@UEAA@XZ @ 0x1804554DC (--1TabletModePositioner@@UEAA@XZ.c)
 */

TabletModePositioner *__fastcall TabletModePositioner::`scalar deleting destructor'(
        TabletModePositioner *this,
        char a2)
{
  TabletModePositioner::~TabletModePositioner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
