/*
 * XREFs of ??$Make@VCDefenderSampleSubmission@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDefenderSampleSubmission@DataModel@SystemSettings@@@12@XZ @ 0x18022F7D8
 * Callers:
 *     ?CreateInstance@CDefenderSampleSubmission@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180230DE0 (-CreateInstance@CDefenderSampleSubmission@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CDefenderSampleSubmission@DataModel@SystemSettings@@QEAA@XZ @ 0x1802300F4 (--0CDefenderSampleSubmission@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CDefenderSampleSubmission>(__int64 *a1)
{
  SystemSettings::DataModel::CDefenderSampleSubmission *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CDefenderSampleSubmission *)operator new(
                                                                 0xD0uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CDefenderSampleSubmission::CDefenderSampleSubmission(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
