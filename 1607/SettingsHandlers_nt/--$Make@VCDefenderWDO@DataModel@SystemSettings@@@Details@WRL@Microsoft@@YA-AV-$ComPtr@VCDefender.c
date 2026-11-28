/*
 * XREFs of ??$Make@VCDefenderWDO@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDefenderWDO@DataModel@SystemSettings@@@12@XZ @ 0x18022FAC8
 * Callers:
 *     ?CreateInstance@CDefenderWDO@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1802310F0 (-CreateInstance@CDefenderWDO@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingIt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CDefenderWDO@DataModel@SystemSettings@@QEAA@XZ @ 0x18023031C (--0CDefenderWDO@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CDefenderWDO>(__int64 *a1)
{
  SystemSettings::DataModel::CDefenderWDO *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CDefenderWDO *)operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CDefenderWDO::CDefenderWDO(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
