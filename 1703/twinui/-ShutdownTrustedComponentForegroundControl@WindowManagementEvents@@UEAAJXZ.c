/*
 * XREFs of ?ShutdownTrustedComponentForegroundControl@WindowManagementEvents@@UEAAJXZ @ 0x180499C90
 * Callers:
 *     ?UnsubscribeFromServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z @ 0x180499ED0 (-UnsubscribeFromServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::ShutdownTrustedComponentForegroundControl(WindowManagementEvents *this)
{
  ITrustedComponentForegroundControl *ptr; // rcx
  CImmersiveShellComponent::ISC_SERVICE *parray; // rdx

  ptr = WindowManagementEvents::s_foregroundControl.ptr_;
  if ( WindowManagementEvents::s_foregroundControl.ptr_ )
  {
    parray = this->_rgPublish._parray;
    if ( parray )
    {
      WindowManagementEvents::s_foregroundControl.ptr_->RegisterForWindowArrangementCallout(
        WindowManagementEvents::s_foregroundControl.ptr_,
        (HWND__ *)parray,
        0);
      ptr = WindowManagementEvents::s_foregroundControl.ptr_;
    }
    if ( ptr )
    {
      WindowManagementEvents::s_foregroundControl.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  return 0LL;
}
