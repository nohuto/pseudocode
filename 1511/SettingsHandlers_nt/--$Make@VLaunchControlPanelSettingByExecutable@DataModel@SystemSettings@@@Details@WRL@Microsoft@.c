/*
 * XREFs of ??$Make@VLaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@@12@XZ @ 0x180159E6C
 * Callers:
 *     ?CreateInstance@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18015AC40 (-CreateInstance@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@SAJPEBUSettingDB.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@QEAA@XZ @ 0x18015A22C (--0LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::LaunchControlPanelSettingByExecutable>(
        __int64 *a1)
{
  SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *)operator new(
                                                                             0xC0uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::LaunchControlPanelSettingByExecutable(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
