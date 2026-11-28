/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x180036958
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800368CC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitaski.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180039520 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@wil@@CA.c)
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x18003A3B0 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::GetCurrentFeatureEnabledState(
        bool hasNotificationState,
        wil_details_CachedHasNotificationState *isEnabledByDefaultOverride)
{
  FEATURE_ENABLED_STATE FeatureEnabledState; // eax
  char v4; // cl
  unsigned __int64 v5; // r8
  unsigned int v6; // eax
  bool v7; // al

  FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState(0x8D7497u, FEATURE_CHANGE_TIME_READ);
  v4 = -(FeatureEnabledState & 0x80);
  v5 = (unsigned int)((FeatureEnabledState & 0x80u) != 0) + 1;
  *isEnabledByDefaultOverride = v5;
  v6 = FeatureEnabledState & 0xFFFFFF7F;
  if ( v6 )
    v7 = v6 == 2;
  else
    v7 = 1;
  if ( !v7 )
    return 1LL;
  wil::Feature<__WilFeatureTraits_Feature_HolographicUserExperiences>::ReportUsageToService(v4, None, v5);
  return 2LL;
}
