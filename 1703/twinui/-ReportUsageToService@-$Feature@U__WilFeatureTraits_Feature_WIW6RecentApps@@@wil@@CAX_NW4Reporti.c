/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WIW6RecentApps@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180039A14
 * Callers:
 *     ?LoadJsonDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180069570 (-LoadJsonDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAUIJsonObject@Json@Data@Wind.c)
 *     ?LoadDefaults@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ @ 0x1803702F8 (-LoadDefaults@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WIW6RecentApps@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180039A70 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WIW6RecentApps@@@wil@@CA-AW4.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18004B990 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall wil::Feature<__WilFeatureTraits_Feature_WIW6RecentApps>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind kind,
        unsigned __int64 addend)
{
  unsigned __int64 v3; // [rsp+28h] [rbp-20h]
  __int16 v4; // [rsp+34h] [rbp-14h]
  unsigned __int64 loggedTraits; // [rsp+60h] [rbp+18h] OVERLAPPED BYREF

  loggedTraits = addend;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_WIW6RecentApps>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_WIW6RecentApps>::GetCachedFeatureEnabledState(enabled);
  LOBYTE(v4) = 3;
  LODWORD(loggedTraits) = 0;
  WORD2(loggedTraits) = v4;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_WIW6RecentApps>::GetFeaturePropertyCache'::`2'::data,
    0x7A777Bu,
    (const FEATURE_LOGGED_TRAITS *)&loggedTraits,
    1,
    wil_ReportingKind_DeviceUsage,
    v3);
}
