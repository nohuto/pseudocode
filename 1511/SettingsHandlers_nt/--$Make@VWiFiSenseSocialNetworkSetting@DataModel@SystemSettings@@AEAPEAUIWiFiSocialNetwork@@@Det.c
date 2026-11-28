/*
 * XREFs of ??$Make@VWiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@AEAPEAUIWiFiSocialNetwork@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@@12@AEAPEAUIWiFiSocialNetwork@@@Z @ 0x180088A40
 * Callers:
 *     ?CreateInstance@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@SAJPEAUIWiFiSocialNetwork@@PEAPEAV123@@Z @ 0x18008E314 (-CreateInstance@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@SAJPEAUIWiFiSocialNetwor.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@QEAA@PEAUIWiFiSocialNetwork@@@Z @ 0x18008AD24 (--0WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@QEAA@PEAUIWiFiSocialNetwork@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::WiFiSenseSocialNetworkSetting,IWiFiSocialNetwork * &>(
        __int64 *a1,
        struct IWiFiSocialNetwork **a2)
{
  SystemSettings::DataModel::WiFiSenseSocialNetworkSetting *v4; // rax
  __int64 v5; // rbp

  *a1 = 0LL;
  v4 = (SystemSettings::DataModel::WiFiSenseSocialNetworkSetting *)operator new(
                                                                     0xF0uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::WiFiSenseSocialNetworkSetting(v4, *a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
