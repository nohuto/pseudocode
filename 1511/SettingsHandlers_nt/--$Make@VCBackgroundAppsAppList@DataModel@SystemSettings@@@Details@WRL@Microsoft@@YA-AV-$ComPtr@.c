/*
 * XREFs of ??$Make@VCBackgroundAppsAppList@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundAppsAppList@DataModel@SystemSettings@@@12@XZ @ 0x180045C28
 * Callers:
 *     ?CreateInstance@CBackgroundAppsAppList@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180046DE0 (-CreateInstance@CBackgroundAppsAppList@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAU.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CBackgroundAppsAppList@DataModel@SystemSettings@@QEAA@XZ @ 0x1800461B8 (--0CBackgroundAppsAppList@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBackgroundAppsAppList>(__int64 *a1)
{
  SystemSettings::DataModel::CBackgroundAppsAppList *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CBackgroundAppsAppList *)operator new(
                                                              0xF0uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CBackgroundAppsAppList::CBackgroundAppsAppList(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
