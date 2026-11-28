/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18037DEF4
 * Callers:
 *     ?SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x18037E290 (-SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceho.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800D2808 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18037D744 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CA.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int8 v3; // bl
  __int16 v4; // [rsp+34h] [rbp-24h]
  int v5; // [rsp+3Ch] [rbp-1Ch] BYREF
  __int16 v6; // [rsp+40h] [rbp-18h]

  v3 = a2;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::GetCachedFeatureEnabledState(a1, a2, a3);
  LOBYTE(v4) = 1;
  v5 = 0;
  v6 = v4;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::GetFeaturePropertyCache'::`2'::data,
    0x6AEDF7u,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    0,
    v3,
    1uLL);
}
