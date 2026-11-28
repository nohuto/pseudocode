/*
 * XREFs of ??_EAppListTilePinnedEvent@@UEAAPEAXI@Z @ 0x1803F6120
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppListTilePinnedEvent@@UEAA@XZ @ 0x1803F5F7C (--1AppListTilePinnedEvent@@UEAA@XZ.c)
 */

AppListTilePinnedEvent *__fastcall AppListTilePinnedEvent::`vector deleting destructor'(
        AppListTilePinnedEvent *this,
        char a2)
{
  AppListTilePinnedEvent::~AppListTilePinnedEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
