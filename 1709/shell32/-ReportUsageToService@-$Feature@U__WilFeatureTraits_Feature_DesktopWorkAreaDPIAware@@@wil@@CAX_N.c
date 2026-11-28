/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006052C
 * Callers:
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800596C8 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x18005BD08 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?ReportUsage@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@SAXW4ReportingKind@2@_K@Z @ 0x180060510 (-ReportUsage@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@SAXW4Reporting.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800482E8 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180062D4C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wi.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(
        __int64 a1,
        unsigned __int8 a2)
{
  __int64 v3; // [rsp+20h] [rbp-38h]
  __int16 v4; // [rsp+34h] [rbp-24h]
  int v5; // [rsp+38h] [rbp-20h] BYREF
  __int16 v6; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetCachedFeatureEnabledState();
  v5 = 7;
  LOBYTE(v4) = 3;
  v6 = v4;
  LODWORD(v3) = a2;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetFeaturePropertyCache'::`2'::data,
    0x7E506Bu,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    1u,
    v3,
    1uLL);
}
