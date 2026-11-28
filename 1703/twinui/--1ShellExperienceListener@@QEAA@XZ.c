/*
 * XREFs of ??1ShellExperienceListener@@QEAA@XZ @ 0x180187F3C
 * Callers:
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAXXZ @ 0x18008D97C (-_Tidy@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@IEA.c)
 *     _std::_Uninit_move_ShellExperienceListener_____ptr64_ShellExperienceListener_____ptr64_std::allocator_ShellExperienceListener__ShellExperienceListener__::_1_::catch$0 @ 0x18013FE71 (_std--_Uninit_move_ShellExperienceListener_____ptr64_ShellExperienceListener_____ptr64_std--allo.c)
 *     wil::ResultFromException__lambda_58b7faa963a035d501cd05b163c82391___ @ 0x18018C9F4 (wil--ResultFromException__lambda_58b7faa963a035d501cd05b163c82391___.c)
 * Callees:
 *     ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ @ 0x18008DBF0 (-Release@-$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ShellExperienceListener::~ShellExperienceListener(ShellExperienceListener *this)
{
  CRefCountedObject<ShellExperienceAppidRegistration> *ptr; // rcx
  void (*Release)(void); // rax

  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&this->_marshaledHandler);
  ptr = this->_registration.ptr_;
  if ( ptr )
  {
    this->_registration.ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)CRefCountedObject<ShellExperienceAppidRegistration>::Release )
      CRefCountedObject<ShellExperienceAppidRegistration>::Release(
        ptr,
        (unsigned int)CRefCountedObject<ShellExperienceAppidRegistration>::Release);
    else
      Release();
  }
  WindowsDeleteString(this->_experience.hstr_);
  this->_experience.hstr_ = 0LL;
}
