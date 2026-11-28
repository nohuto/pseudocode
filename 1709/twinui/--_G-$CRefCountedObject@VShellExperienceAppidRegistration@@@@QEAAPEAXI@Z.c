/*
 * XREFs of ??_G?$CRefCountedObject@VShellExperienceAppidRegistration@@@@QEAAPEAXI@Z @ 0x180163DF0
 * Callers:
 *     ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ @ 0x180080660 (-Release@-$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
CRefCountedObject<ShellExperienceAppidRegistration> *__fastcall CRefCountedObject<ShellExperienceAppidRegistration>::`scalar deleting destructor'(
        CRefCountedObject<ShellExperienceAppidRegistration> *this)
{
  ShellExperienceAppidRegistration *v2; // rbx
  Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *ptr; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *v4; // rcx

  v2 = &this->ShellExperienceAppidRegistration;
  ptr = this->_viewEventDispatcher.ptr_;
  if ( ptr )
    ((void (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *, __int64))ptr->UnregisterForViewEvents)(
      ptr,
      v2->_viewEventDispatcherToken.value);
  v4 = v2->_viewEventDispatcher.ptr_;
  if ( v4 )
  {
    v2->_viewEventDispatcher.ptr_ = 0LL;
    v4->Release(v4);
  }
  WindowsDeleteString(v2->_aumid.hstr_);
  v2->_aumid.hstr_ = 0LL;
  operator delete(this);
  return this;
}
