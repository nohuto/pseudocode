/*
 * XREFs of ??4?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV012@PEAV?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@Z @ 0x1800805A4
 * Callers:
 *     ?Initialize@ShellExperienceListener@@QEAAJPEAUHSTRING__@@PEAV?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEventRegistrationToken@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@Z @ 0x18007F094 (-Initialize@ShellExperienceListener@@QEAAJPEAUHSTRING__@@PEAV-$CRefCountedObject@VShellExperienc.c)
 * Callees:
 *     ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ @ 0x180080660 (-Release@-$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > *__fastcall Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration>>::operator=(
        Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > *this,
        CRefCountedObject<ShellExperienceAppidRegistration> *other)
{
  CRefCountedObject<ShellExperienceAppidRegistration> *ptr; // rcx
  void (*Release)(void); // rax

  if ( this->ptr_ != other )
  {
    if ( other )
      other->AddRef(other);
    ptr = this->ptr_;
    this->ptr_ = other;
    if ( ptr )
    {
      Release = (void (*)(void))ptr->Release;
      if ( (char *)Release == (char *)CRefCountedObject<ShellExperienceAppidRegistration>::Release )
        CRefCountedObject<ShellExperienceAppidRegistration>::Release(ptr);
      else
        Release();
    }
  }
  return this;
}
