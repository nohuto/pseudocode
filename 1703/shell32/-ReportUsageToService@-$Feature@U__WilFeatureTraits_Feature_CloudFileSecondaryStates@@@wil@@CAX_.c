/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileSecondaryStates@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802936F4
 * Callers:
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180031250 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800D2808 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudFileSecondaryStates@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180292D78 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudFileSecondaryStates@@@w.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_CloudFileSecondaryStates>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int16 v3; // [rsp+34h] [rbp-24h]
  int v4; // [rsp+3Ch] [rbp-1Ch] BYREF
  __int16 v5; // [rsp+40h] [rbp-18h]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_CloudFileSecondaryStates>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CloudFileSecondaryStates>::GetCachedFeatureEnabledState(a1, a2, a3);
  LOBYTE(v3) = 1;
  v4 = 0;
  v5 = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CloudFileSecondaryStates>::GetFeaturePropertyCache'::`2'::data,
    0x7EA374u,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    0,
    0,
    1uLL);
}
