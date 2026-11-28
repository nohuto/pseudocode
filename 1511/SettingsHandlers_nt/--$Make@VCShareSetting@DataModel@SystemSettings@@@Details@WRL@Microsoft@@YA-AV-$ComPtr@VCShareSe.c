/*
 * XREFs of ??$Make@VCShareSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShareSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800E23F8
 * Callers:
 *     ?GetValue@CShareHistoryCountSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E3810 (-GetValue@CShareHistoryCountSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CShareSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E28AC (--0CShareSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CShareSetting>(__int64 *a1)
{
  SystemSettings::DataModel::CShareSetting *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CShareSetting *)operator new(0xE8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CShareSetting::CShareSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
