/*
 * XREFs of ?RuntimeClassInitialize@VirtualDesktopManagerSuspensionToken@@QEAAJPEAUISuspendableVirtualDesktopManager@@@Z @ 0x180481AB4
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopManagerSuspensionToken@@UIUnknown@@QEAVCVirtualDesktopManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEBQEAVCVirtualDesktopManager@@@Z @ 0x180480248 (--$MakeAndInitialize@VVirtualDesktopManagerSuspensionToken@@UIUnknown@@QEAVCVirtualDesktopManage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopManagerSuspensionToken::RuntimeClassInitialize(
        VirtualDesktopManagerSuspensionToken *this,
        ISuspendableVirtualDesktopManager *pHost)
{
  ISuspendableVirtualDesktopManager *ptr; // rcx

  if ( this->_spHost.ptr_ != pHost )
  {
    if ( pHost )
      pHost->AddRef(pHost);
    ptr = this->_spHost.ptr_;
    this->_spHost.ptr_ = pHost;
    if ( ptr )
      ptr->Release(ptr);
  }
  this->_spHost.ptr_->AdjustSuspensionCount(this->_spHost.ptr_, 1);
  return 0LL;
}
