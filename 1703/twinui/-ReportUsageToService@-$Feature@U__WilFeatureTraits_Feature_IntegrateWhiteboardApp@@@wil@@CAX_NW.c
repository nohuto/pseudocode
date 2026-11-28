/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_IntegrateWhiteboardApp@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180274ABC
 * Callers:
 *     _anonymous_namespace_::LaunchExternalApp @ 0x18027245C (_anonymous_namespace_--LaunchExternalApp.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18004B990 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_IntegrateWhiteboardApp@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180271504 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_IntegrateWhiteboardApp@@@wil.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall wil::Feature<__WilFeatureTraits_Feature_IntegrateWhiteboardApp>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind kind,
        unsigned __int64 addend)
{
  __int16 v3; // [rsp+34h] [rbp-14h]
  unsigned __int64 loggedTraits; // [rsp+60h] [rbp+18h] OVERLAPPED BYREF

  loggedTraits = addend;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_IntegrateWhiteboardApp>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_IntegrateWhiteboardApp>::GetCachedFeatureEnabledState(enabled);
  LOBYTE(v3) = 0;
  LODWORD(loggedTraits) = 0;
  WORD2(loggedTraits) = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_IntegrateWhiteboardApp>::GetFeaturePropertyCache'::`2'::data,
    0x7C93A8u,
    (const FEATURE_LOGGED_TRAITS *)&loggedTraits,
    0,
    wil_ReportingKind_DeviceUsage);
}
