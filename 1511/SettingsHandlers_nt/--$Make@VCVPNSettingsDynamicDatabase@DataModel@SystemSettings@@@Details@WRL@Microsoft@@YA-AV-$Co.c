/*
 * XREFs of ??$Make@VCVPNSettingsDynamicDatabase@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCVPNSettingsDynamicDatabase@DataModel@SystemSettings@@@12@XZ @ 0x1800A8A08
 * Callers:
 *     ?CreateInstance@CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@SAJPEBG0_NPEAPEAV123@@Z @ 0x1800A9AA0 (-CreateInstance@CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@SAJPEBG0_NPEAPEAV123@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A8CE0 (--0CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CVPNSettingsDynamicDatabase>(__int64 *a1)
{
  SystemSettings::DataModel::CVPNSettingsDynamicDatabase *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CVPNSettingsDynamicDatabase *)operator new(
                                                                   0x90uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CVPNSettingsDynamicDatabase::CVPNSettingsDynamicDatabase(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
