/*
 * XREFs of ??1?$ComPtr@VCImmersiveWindowFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x180271BB4
 * Callers:
 *     _ActivateExperienceWithPropertySetCore__lambda_90fecc592580daee4c05eac4c638cdc2____::_1_::dtor$4 @ 0x1801F3DD2 (_ActivateExperienceWithPropertySetCore__lambda_90fecc592580daee4c05eac4c638cdc2____--_1_--dtor$4.c)
 *     _ActivateExperienceWithPropertySetCore__lambda_ed68a437531c5f65600b47a219a8df56____::_1_::dtor$4 @ 0x18037F8DE (_ActivateExperienceWithPropertySetCore__lambda_ed68a437531c5f65600b47a219a8df56____--_1_--dtor$4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CImmersiveWindowFactory **__fastcall Microsoft::WRL::ComPtr<CImmersiveWindowFactory>::~ComPtr<CImmersiveWindowFactory>(
        CImmersiveWindowFactory **a1)
{
  CImmersiveWindowFactory **result; // rax
  CImmersiveWindowFactory *v2; // rcx
  __int64 (*v3)(void); // rax

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)CImmersiveWindowFactory::Release )
      return (CImmersiveWindowFactory **)CImmersiveWindowFactory::Release(
                                           v2,
                                           (volatile int *)CImmersiveWindowFactory::Release);
    else
      return (CImmersiveWindowFactory **)v3();
  }
  return result;
}
