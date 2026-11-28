/*
 * XREFs of ??$Make@VFindMyDeviceOtherAdminsString@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFindMyDeviceOtherAdminsString@DataModel@SystemSettings@@@12@XZ @ 0x180205AAC
 * Callers:
 *     ?CreateInstance@FindMyDeviceOtherAdminsString@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180206140 (-CreateInstance@FindMyDeviceOtherAdminsString@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0FindMyDeviceOtherAdminsString@DataModel@SystemSettings@@QEAA@XZ @ 0x180205D34 (--0FindMyDeviceOtherAdminsString@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::FindMyDeviceOtherAdminsString>(
        __int64 *a1)
{
  SystemSettings::DataModel::FindMyDeviceOtherAdminsString *v2; // rax
  __int64 MyDeviceOtherAdminsString; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::FindMyDeviceOtherAdminsString *)operator new(
                                                                     0xB8uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    MyDeviceOtherAdminsString = SystemSettings::DataModel::FindMyDeviceOtherAdminsString::FindMyDeviceOtherAdminsString(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = MyDeviceOtherAdminsString;
  }
  return a1;
}
