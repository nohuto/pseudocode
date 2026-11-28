/*
 * XREFs of ??$Make@VFindMyDeviceNoMSAErrorString@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFindMyDeviceNoMSAErrorString@DataModel@SystemSettings@@@12@XZ @ 0x1802059B4
 * Callers:
 *     ?CreateInstance@FindMyDeviceNoMSAErrorString@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180206000 (-CreateInstance@FindMyDeviceNoMSAErrorString@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@P.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0FindMyDeviceNoMSAErrorString@DataModel@SystemSettings@@QEAA@XZ @ 0x180205CA4 (--0FindMyDeviceNoMSAErrorString@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::FindMyDeviceNoMSAErrorString>(__int64 *a1)
{
  SystemSettings::DataModel::FindMyDeviceNoMSAErrorString *v2; // rax
  __int64 MyDeviceNoMSAErrorString; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::FindMyDeviceNoMSAErrorString *)operator new(
                                                                    0xB8uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    MyDeviceNoMSAErrorString = SystemSettings::DataModel::FindMyDeviceNoMSAErrorString::FindMyDeviceNoMSAErrorString(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = MyDeviceNoMSAErrorString;
  }
  return a1;
}
