/*
 * XREFs of ??$Make@VCBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@@12@XZ @ 0x18004BB84
 * Callers:
 *     ?CreateInstance@CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@SAJPEAUHSTRING__@@EPEAPEAV123@@Z @ 0x180050308 (-CreateInstance@CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@SAJPEAUHSTRING__@@.c)
 *     ?CreateInstance@CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180050510 (-CreateInstance@CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@SAJPEBUSettingDBIt.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@QEAA@XZ @ 0x18004D8F8 (--0CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl>(
        __int64 *a1)
{
  SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl *)operator new(
                                                                           0xE8uLL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl::CBatterySaverAppBGCapabilityControl(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
