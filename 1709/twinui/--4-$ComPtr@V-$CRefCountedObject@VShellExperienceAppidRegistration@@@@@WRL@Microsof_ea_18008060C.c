/*
 * XREFs of ??4?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18008060C
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x180048D60 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 * Callees:
 *     ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ @ 0x180080660 (-Release@-$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > *__fastcall Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration>>::operator=(
        Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > *this,
        Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > *other)
{
  CRefCountedObject<ShellExperienceAppidRegistration> *ptr; // rax
  CRefCountedObject<ShellExperienceAppidRegistration> *v4; // rcx
  void (*Release)(void); // rax
  char v7; // [rsp+30h] [rbp+8h] BYREF

  ptr = 0LL;
  if ( &v7 != (char *)other )
  {
    ptr = other->ptr_;
    other->ptr_ = 0LL;
  }
  v4 = this->ptr_;
  this->ptr_ = ptr;
  if ( v4 )
  {
    Release = (void (*)(void))v4->Release;
    if ( (char *)Release == (char *)CRefCountedObject<ShellExperienceAppidRegistration>::Release )
      CRefCountedObject<ShellExperienceAppidRegistration>::Release(v4);
    else
      Release();
  }
  return this;
}
