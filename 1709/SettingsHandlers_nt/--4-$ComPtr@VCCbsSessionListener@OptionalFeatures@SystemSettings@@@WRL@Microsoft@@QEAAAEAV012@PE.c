/*
 * XREFs of ??4?$ComPtr@VCCbsSessionListener@OptionalFeatures@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCCbsSessionListener@OptionalFeatures@SystemSettings@@@Z @ 0x18019FE84
 * Callers:
 *     ?DoGetValueAsyncWork@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801A1F20 (-DoGetValueAsyncWork@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXX.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<SystemSettings::OptionalFeatures::CCbsSessionListener>::operator=(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx

  if ( *a1 != a2 )
  {
    if ( a2 )
    {
      v4 = *(int *)(*(_QWORD *)(a2 + 8) + 4LL) + a2 + 8;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    }
    v5 = *a1;
    *a1 = a2;
    if ( v5 )
    {
      v6 = *(int *)(*(_QWORD *)(v5 + 8) + 4LL) + v5 + 8;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return a1;
}
