/*
 * XREFs of ??1?$ComPtr@VCImmersiveWindowFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x1801880E0
 * Callers:
 *     _ActivateExperienceWithPropertySetCore__lambda_7bec014655fe4d535cb5642aa7e0e9b0____::_1_::dtor$4 @ 0x18013A933 (_ActivateExperienceWithPropertySetCore__lambda_7bec014655fe4d535cb5642aa7e0e9b0____--_1_--dtor$4.c)
 *     _ActivateExperienceWithPropertySetCore__lambda_b8fad66535fe2a901a4c8b53349ef50b____::_1_::dtor$4 @ 0x18027D716 (_ActivateExperienceWithPropertySetCore__lambda_b8fad66535fe2a901a4c8b53349ef50b____--_1_--dtor$4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CImmersiveWindowFactory>::~ComPtr<CImmersiveWindowFactory>(
        Microsoft::WRL::ComPtr<CImmersiveWindowFactory> *this)
{
  CImmersiveWindowFactory *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)CImmersiveWindowFactory::Release )
      CImmersiveWindowFactory::Release(ptr);
    else
      Release();
  }
}
