/*
 * XREFs of ??1?$ComPtr@VCImmersiveWindowFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18015FEE4
 * Callers:
 *     _ActivateExperienceWithPropertySetCore__lambda_1494137edbeae93f79446e9df68cd743____::_1_::dtor$4 @ 0x18025C819 (_ActivateExperienceWithPropertySetCore__lambda_1494137edbeae93f79446e9df68cd743____--_1_--dtor$4.c)
 *     _ActivateExperienceWithPropertySetCore__lambda_bb16b3d3bd74e171507ef5ed185b8594____::_1_::dtor$4 @ 0x18025CAE1 (_ActivateExperienceWithPropertySetCore__lambda_bb16b3d3bd74e171507ef5ed185b8594____--_1_--dtor$4.c)
 *     _ActivateExperienceWithPropertySetCore__lambda_d52234f2396afa8e6331db3a2e464cf2____::_1_::dtor$4 @ 0x18025CDF4 (_ActivateExperienceWithPropertySetCore__lambda_d52234f2396afa8e6331db3a2e464cf2____--_1_--dtor$4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
