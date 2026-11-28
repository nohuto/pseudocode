/*
 * XREFs of ??$Make@VCBackgroundAppGlobalToggle@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundAppGlobalToggle@DataModel@SystemSettings@@@12@XZ @ 0x180095584
 * Callers:
 *     ?CreateInstance@CBackgroundAppGlobalToggle@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800964F0 (-CreateInstance@CBackgroundAppGlobalToggle@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CBackgroundAppGlobalToggle@DataModel@SystemSettings@@QEAA@XZ @ 0x180095D3C (--0CBackgroundAppGlobalToggle@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBackgroundAppGlobalToggle>(__int64 *a1)
{
  SystemSettings::DataModel::CBackgroundAppGlobalToggle *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CBackgroundAppGlobalToggle *)operator new(
                                                                  0xE8uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CBackgroundAppGlobalToggle::CBackgroundAppGlobalToggle(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
