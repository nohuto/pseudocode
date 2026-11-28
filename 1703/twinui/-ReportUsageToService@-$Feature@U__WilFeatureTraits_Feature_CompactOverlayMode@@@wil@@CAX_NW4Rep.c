/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CompactOverlayMode@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003878C
 * Callers:
 *     ?InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18003875C (-InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z.c)
 *     ?SubscribeToServices@PerMonitorShellPositionerManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006D130 (-SubscribeToServices@PerMonitorShellPositionerManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006D980 (-SubscribeToServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006E0D0 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CompactOverlayManager@@QEAAJXZ @ 0x18006E4EC (-RuntimeClassInitialize@CompactOverlayManager@@QEAAJXZ.c)
 *     ?IsCompactOverlayModeSupported@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180204890 (-IsCompactOverlayModeSupported@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x180428254 (-RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CompactOverlayMode@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180038F94 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CompactOverlayMode@@@wil@@CA.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18004B990 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall wil::Feature<__WilFeatureTraits_Feature_CompactOverlayMode>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind kind,
        unsigned __int64 addend)
{
  unsigned __int64 v3; // [rsp+28h] [rbp-20h]
  __int16 v4; // [rsp+34h] [rbp-14h]
  unsigned __int64 loggedTraits; // [rsp+60h] [rbp+18h] OVERLAPPED BYREF

  loggedTraits = addend;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_CompactOverlayMode>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CompactOverlayMode>::GetCachedFeatureEnabledState(enabled);
  LOBYTE(v4) = 3;
  LODWORD(loggedTraits) = 0;
  WORD2(loggedTraits) = v4;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_CompactOverlayMode>::GetFeaturePropertyCache'::`2'::data,
    0x50A13Fu,
    (const FEATURE_LOGGED_TRAITS *)&loggedTraits,
    1,
    wil_ReportingKind_DeviceUsage,
    v3);
}
