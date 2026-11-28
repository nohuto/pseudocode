/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800159D0
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180019DB8 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x18001B14C (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180015A2C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_RadialControllerPerApplicati.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18004B990 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall wil::Feature<__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind kind,
        unsigned __int64 addend)
{
  unsigned __int64 v3; // [rsp+28h] [rbp-20h]
  __int16 v4; // [rsp+34h] [rbp-14h]
  unsigned __int64 loggedTraits; // [rsp+60h] [rbp+18h] OVERLAPPED BYREF

  loggedTraits = addend;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools>::GetCachedFeatureEnabledState(enabled);
  LOBYTE(v4) = 3;
  LODWORD(loggedTraits) = 0;
  WORD2(loggedTraits) = v4;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools>::GetFeaturePropertyCache'::`2'::data,
    0x7AD3AEu,
    (const FEATURE_LOGGED_TRAITS *)&loggedTraits,
    1,
    wil_ReportingKind_DeviceUsage,
    v3);
}
