/*
 * XREFs of ??$Make@VCDefenderAddExclusions@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDefenderAddExclusions@DataModel@SystemSettings@@@12@XZ @ 0x18022F220
 * Callers:
 *     ?CreateInstance@CDefenderAddExclusions@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180230750 (-CreateInstance@CDefenderAddExclusions@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CDefenderAddExclusions@DataModel@SystemSettings@@QEAA@XZ @ 0x18022FC68 (--0CDefenderAddExclusions@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CDefenderAddExclusions>(__int64 *a1)
{
  SystemSettings::DataModel::CDefenderAddExclusions *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CDefenderAddExclusions *)operator new(
                                                              0xD0uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CDefenderAddExclusions::CDefenderAddExclusions(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
