/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ConvergedSharePlatform@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801FF27C
 * Callers:
 *     _lambda_9ea653613f3765fd183fdbc4d2fa4a7b_::operator() @ 0x1801FE42C (_lambda_9ea653613f3765fd183fdbc4d2fa4a7b_--operator().c)
 *     ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18028ADE0 (-_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18004B990 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ConvergedSharePlatform@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801FE8E4 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ConvergedSharePlatform@@@wil.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall wil::Feature<__WilFeatureTraits_Feature_ConvergedSharePlatform>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind kind,
        unsigned __int64 addend)
{
  __int16 v3; // [rsp+34h] [rbp-14h]
  unsigned __int64 loggedTraits; // [rsp+60h] [rbp+18h] OVERLAPPED BYREF

  loggedTraits = addend;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_ConvergedSharePlatform>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_ConvergedSharePlatform>::GetCachedFeatureEnabledState(enabled);
  LODWORD(loggedTraits) = 4;
  LOBYTE(v3) = 3;
  WORD2(loggedTraits) = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_ConvergedSharePlatform>::GetFeaturePropertyCache'::`2'::data,
    0x7D4924u,
    (const FEATURE_LOGGED_TRAITS *)&loggedTraits,
    1,
    wil_ReportingKind_DeviceUsage);
}
