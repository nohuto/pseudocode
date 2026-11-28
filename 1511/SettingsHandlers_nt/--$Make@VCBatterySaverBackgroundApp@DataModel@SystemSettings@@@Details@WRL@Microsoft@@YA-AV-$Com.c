/*
 * XREFs of ??$Make@VCBatterySaverBackgroundApp@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverBackgroundApp@DataModel@SystemSettings@@@12@XZ @ 0x18004BE00
 * Callers:
 *     ?CreateInstance@CBatterySaverBackgroundApp@DataModel@SystemSettings@@SAJPEAUIPackage@StateRepository@Internal@Windows@@HPEAUHSTRING__@@W4ApplistCategory@23@PEAPEAV123@@Z @ 0x180050A10 (-CreateInstance@CBatterySaverBackgroundApp@DataModel@SystemSettings@@SAJPEAUIPackage@StateReposi.c)
 *     ?CreateInstance@CBatterySaverBackgroundApp@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180050C70 (-CreateInstance@CBatterySaverBackgroundApp@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CBatterySaverBackgroundApp@DataModel@SystemSettings@@QEAA@XZ @ 0x18004DA30 (--0CBatterySaverBackgroundApp@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBatterySaverBackgroundApp>(__int64 *a1)
{
  SystemSettings::DataModel::CBatterySaverBackgroundApp *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CBatterySaverBackgroundApp *)operator new(
                                                                  0xE0uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CBatterySaverBackgroundApp::CBatterySaverBackgroundApp(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
