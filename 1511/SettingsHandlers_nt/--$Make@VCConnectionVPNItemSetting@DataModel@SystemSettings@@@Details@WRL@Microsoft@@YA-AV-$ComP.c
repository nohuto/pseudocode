/*
 * XREFs of ??$Make@VCConnectionVPNItemSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConnectionVPNItemSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800659B8
 * Callers:
 *     ?CreateInstance@CConnectionVPNItemSetting@DataModel@SystemSettings@@SAJPEBG0AEBU_GUID@@_NPEAPEAV123@@Z @ 0x180066714 (-CreateInstance@CConnectionVPNItemSetting@DataModel@SystemSettings@@SAJPEBG0AEBU_GUID@@_NPEAPEAV.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CConnectionVPNItemSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180065C28 (--0CConnectionVPNItemSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CConnectionVPNItemSetting>(__int64 *a1)
{
  SystemSettings::DataModel::CConnectionVPNItemSetting *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CConnectionVPNItemSetting *)operator new(
                                                                 0x130uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CConnectionVPNItemSetting::CConnectionVPNItemSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
