/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ConsumeUnifiedTileModelNonMobile@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180279730
 * Callers:
 *     ?PersistFinalHeight@CStartSizingFrame@@AEAAJH@Z @ 0x1802794E4 (-PersistFinalHeight@CStartSizingFrame@@AEAAJH@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18004B990 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ConsumeUnifiedTileModelNonMobile@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180278E90 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ConsumeUnifiedTileModelNonMo.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall wil::Feature<__WilFeatureTraits_Feature_ConsumeUnifiedTileModelNonMobile>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind kind,
        unsigned __int64 addend)
{
  __int16 v3; // [rsp+34h] [rbp-14h]
  unsigned __int64 loggedTraits; // [rsp+60h] [rbp+18h] OVERLAPPED BYREF

  loggedTraits = addend;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_ConsumeUnifiedTileModelNonMobile>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_ConsumeUnifiedTileModelNonMobile>::GetCachedFeatureEnabledState(enabled);
  LODWORD(loggedTraits) = 22;
  LOBYTE(v3) = 3;
  WORD2(loggedTraits) = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_ConsumeUnifiedTileModelNonMobile>::GetFeaturePropertyCache'::`2'::data,
    0x7BC01Du,
    (const FEATURE_LOGGED_TRAITS *)&loggedTraits,
    1,
    wil_ReportingKind_DeviceUsage);
}
