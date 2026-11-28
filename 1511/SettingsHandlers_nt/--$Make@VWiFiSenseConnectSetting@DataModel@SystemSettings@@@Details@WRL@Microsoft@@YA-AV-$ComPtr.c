/*
 * XREFs of ??$Make@VWiFiSenseConnectSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWiFiSenseConnectSetting@DataModel@SystemSettings@@@12@XZ @ 0x18008857C
 * Callers:
 *     ?CreateInstance@WiFiSenseConnectSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18008DF10 (-CreateInstance@WiFiSenseConnectSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0WiFiSenseConnectSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18008A444 (--0WiFiSenseConnectSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::WiFiSenseConnectSetting>(__int64 *a1)
{
  SystemSettings::DataModel::WiFiSenseConnectSetting *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::WiFiSenseConnectSetting *)operator new(
                                                               0xE0uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::WiFiSenseConnectSetting::WiFiSenseConnectSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
