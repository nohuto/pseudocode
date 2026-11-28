/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801E77F4
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_InclusiveRetailDemoOobe@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x1801E767C (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_InclusiveRetailDemoOobe@@@w.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800CC3A4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801E7504 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int16 v3; // [rsp+34h] [rbp-14h]
  __int64 v4; // [rsp+60h] [rbp+18h] BYREF

  v4 = a3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::GetCachedFeatureEnabledState(a1, a2, a3);
  LOBYTE(v3) = 3;
  LODWORD(v4) = 0;
  WORD2(v4) = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::GetFeaturePropertyCache'::`2'::data,
    0x52AC36u,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    1u,
    0);
}
