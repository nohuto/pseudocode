/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SurfaceHubRemoveSidebars_Shell@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18048DBF0
 * Callers:
 *     ?JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z @ 0x18048DAF4 (-JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18004B990 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SurfaceHubRemoveSidebars_Shell@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18048D924 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SurfaceHubRemoveSidebars_She.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall wil::Feature<__WilFeatureTraits_Feature_SurfaceHubRemoveSidebars_Shell>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind kind,
        unsigned __int64 addend)
{
  __int16 v3; // [rsp+34h] [rbp-14h]
  unsigned __int64 loggedTraits; // [rsp+60h] [rbp+18h] OVERLAPPED BYREF

  loggedTraits = addend;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_SurfaceHubRemoveSidebars_Shell>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_SurfaceHubRemoveSidebars_Shell>::GetCachedFeatureEnabledState(enabled);
  LOBYTE(v3) = 3;
  LODWORD(loggedTraits) = 0;
  WORD2(loggedTraits) = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_SurfaceHubRemoveSidebars_Shell>::GetFeaturePropertyCache'::`2'::data,
    0x98965Au,
    (const FEATURE_LOGGED_TRAITS *)&loggedTraits,
    1,
    wil_ReportingKind_DeviceUsage);
}
