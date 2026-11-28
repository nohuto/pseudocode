/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800D33AC
 * Callers:
 *     _dynamic_initializer_for__m_AreAppDefaultsRestricted__ @ 0x1800012C0 (_dynamic_initializer_for__m_AreAppDefaultsRestricted__.c)
 *     ?AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18002129C (-AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?AreAppDefaultsRestricted@@YA_NXZ @ 0x180240028 (-AreAppDefaultsRestricted@@YA_NXZ.c)
 *     ?TaskCondEval_AreAppDefaultsRestricted@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18027EA10 (-TaskCondEval_AreAppDefaultsRestricted@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1803F46E0 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18006DD30 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wi.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800D2808 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        enum FEATURE_CHANGE_TIME a3)
{
  __int16 v3; // [rsp+34h] [rbp-24h]
  int v4; // [rsp+3Ch] [rbp-1Ch] BYREF
  __int16 v5; // [rsp+40h] [rbp-18h]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetCachedFeatureEnabledState(a1, a2, a3);
  LOBYTE(v3) = 3;
  v4 = 0;
  v5 = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetFeaturePropertyCache'::`2'::data,
    0x98CEB1u,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    1,
    3,
    1uLL);
}
