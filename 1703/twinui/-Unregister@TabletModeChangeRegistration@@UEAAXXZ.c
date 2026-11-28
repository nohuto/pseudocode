/*
 * XREFs of ?Unregister@TabletModeChangeRegistration@@UEAAXXZ @ 0x18031AB90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModeChangeRegistration::Unregister(TabletModeChangeRegistration *this)
{
  ITabletModeController *ptr; // rcx

  this->_pHandler = 0LL;
  ptr = this->_spSource.ptr_;
  if ( ptr )
  {
    ptr->UnregisterForTabletModeChanges(ptr, this->_dwCookie);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spSource);
    this->_dwCookie = 0;
  }
}
