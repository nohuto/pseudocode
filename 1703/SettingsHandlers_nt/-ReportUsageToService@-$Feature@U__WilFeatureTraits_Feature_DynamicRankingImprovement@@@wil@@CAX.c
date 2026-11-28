/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DynamicRankingImprovement@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180275DB0
 * Callers:
 *     ?IsFeatureEnabled@VelocityDelegate@TaihangCore@@SA_NW4ID@12@@Z @ 0x180275DA0 (-IsFeatureEnabled@VelocityDelegate@TaihangCore@@SA_NW4ID@12@@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800CC3A4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DynamicRankingImprovement@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180275C00 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DynamicRankingImprovement@@@.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_DynamicRankingImprovement>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int16 v3; // [rsp+34h] [rbp-14h]
  __int64 v4; // [rsp+60h] [rbp+18h] BYREF

  v4 = a3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_DynamicRankingImprovement>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_DynamicRankingImprovement>::GetCachedFeatureEnabledState(a1, a2, a3);
  LOBYTE(v3) = 3;
  LODWORD(v4) = 0;
  WORD2(v4) = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DynamicRankingImprovement>::GetFeaturePropertyCache'::`2'::data,
    0x7946C2u,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    1u,
    3u);
}
