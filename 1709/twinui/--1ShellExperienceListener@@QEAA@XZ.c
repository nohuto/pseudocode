/*
 * XREFs of ??1ShellExperienceListener@@QEAA@XZ @ 0x18015FCE8
 * Callers:
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAXXZ @ 0x18007EF9C (-_Tidy@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@IEA.c)
 *     _std::_Uninit_move_ShellExperienceListener_____ptr64_ShellExperienceListener_____ptr64_std::allocator_ShellExperienceListener__ShellExperienceListener__::_1_::catch$0 @ 0x18011323E (_std--_Uninit_move_ShellExperienceListener_____ptr64_ShellExperienceListener_____ptr64_std--allo.c)
 *     wil::ResultFromException__lambda_58b7faa963a035d501cd05b163c82391___ @ 0x180163BE0 (wil--ResultFromException__lambda_58b7faa963a035d501cd05b163c82391___.c)
 * Callees:
 *     ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ @ 0x180080660 (-Release@-$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ShellExperienceListener::~ShellExperienceListener(ShellExperienceListener *this)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CRefCountedObject<ShellExperienceAppidRegistration> *v3; // rcx
  void (*Release)(void); // rax

  ptr = this->_marshaledHandler._spMarshal.ptr_;
  if ( ptr )
  {
    this->_marshaledHandler._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = this->_registration.ptr_;
  if ( v3 )
  {
    this->_registration.ptr_ = 0LL;
    Release = (void (*)(void))v3->Release;
    if ( (char *)Release == (char *)CRefCountedObject<ShellExperienceAppidRegistration>::Release )
      CRefCountedObject<ShellExperienceAppidRegistration>::Release(
        v3,
        (unsigned int)CRefCountedObject<ShellExperienceAppidRegistration>::Release);
    else
      Release();
  }
  WindowsDeleteString(this->_experience.hstr_);
  this->_experience.hstr_ = 0LL;
}
