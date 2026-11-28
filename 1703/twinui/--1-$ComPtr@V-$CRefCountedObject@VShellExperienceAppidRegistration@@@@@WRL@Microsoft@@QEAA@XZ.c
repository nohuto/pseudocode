/*
 * XREFs of ??1?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAA@XZ @ 0x180187FB8
 * Callers:
 *     _CShellExperienceDispatcher::RegisterForShellExperienceViewEvents_::_1_::dtor$1 @ 0x18013D984 (_CShellExperienceDispatcher--RegisterForShellExperienceViewEvents_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration>>::~ComPtr<CRefCountedObject<ShellExperienceAppidRegistration>>(
        Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > *this)
{
  CRefCountedObject<ShellExperienceAppidRegistration> *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)CRefCountedObject<ShellExperienceAppidRegistration>::Release )
      CRefCountedObject<ShellExperienceAppidRegistration>::Release(
        ptr,
        (unsigned int)CRefCountedObject<ShellExperienceAppidRegistration>::Release);
    else
      Release();
  }
}
