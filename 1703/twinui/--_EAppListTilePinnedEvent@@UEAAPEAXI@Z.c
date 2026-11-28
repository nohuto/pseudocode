/*
 * XREFs of ??_EAppListTilePinnedEvent@@UEAAPEAXI@Z @ 0x1802E8B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

AppListTilePinnedEvent *__fastcall AppListTilePinnedEvent::`vector deleting destructor'(
        AppListTilePinnedEvent *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->spsiAppItem);
  this->__vftable = (AppListTilePinnedEvent_vtbl *)CAudioSrvMonitor::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
