/*
 * XREFs of ??1?$ComPtr@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180160428
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy_IUnknown__::_1_::dtor$1 @ 0x18011393D (_Microsoft--WRL--Details--MakeAndInitialize_Windows--Internal--Shell--AssignedAcces_ea_18011393D.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy>::~ComPtr<Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy>(
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy> *this)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::Release )
      Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::Release(ptr);
    else
      Release();
  }
}
