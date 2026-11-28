/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CHSIMENewSettingPage@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800FB8E0
 * Callers:
 *     ?GetProperty@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F9030 (-GetProperty@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetProperty@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F91B0 (-GetProperty@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 *     ?RestoreDefault@CCHSIMEDataBase@@UEAAJXZ @ 0x180103760 (-RestoreDefault@CCHSIMEDataBase@@UEAAJXZ.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180103830 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 *     ?RestoreDefault@CCHSWubiIMEData@@UEAAJXZ @ 0x180103C00 (-RestoreDefault@CCHSWubiIMEData@@UEAAJXZ.c)
 *     ?SetPinyinMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180105A5C (-SetPinyinMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x180108350 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800CC3A4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CHSIMENewSettingPage@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800F8344 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CHSIMENewSettingPage@@@wil@@.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_CHSIMENewSettingPage>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int16 v3; // [rsp+34h] [rbp-14h]
  __int64 v4; // [rsp+60h] [rbp+18h] BYREF

  v4 = a3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CHSIMENewSettingPage>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CHSIMENewSettingPage>::GetCachedFeatureEnabledState(a1, a2, a3);
  LOBYTE(v3) = 3;
  LODWORD(v4) = 0;
  WORD2(v4) = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CHSIMENewSettingPage>::GetFeaturePropertyCache'::`2'::data,
    0x84724Au,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    1u,
    3u);
}
