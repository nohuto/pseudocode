/*
 * XREFs of ??$Make@VCRemoveFingerprintPassword@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRemoveFingerprintPassword@DataModel@SystemSettings@@@12@XZ @ 0x1801FC074
 * Callers:
 *     ?_Initialize@?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@AEAAJXZ @ 0x1802191D8 (-_Initialize@-$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFin.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CRemoveFingerprintPassword@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FEDA0 (--0CRemoveFingerprintPassword@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRemoveFingerprintPassword>(__int64 *a1)
{
  SystemSettings::DataModel::CRemoveFingerprintPassword *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CRemoveFingerprintPassword *)operator new(
                                                                  0xE0uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CRemoveFingerprintPassword::CRemoveFingerprintPassword(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
