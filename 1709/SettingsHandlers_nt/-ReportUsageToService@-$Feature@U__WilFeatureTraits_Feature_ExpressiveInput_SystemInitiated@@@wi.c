/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_SystemInitiated@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BCD24
 * Callers:
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_SystemInitiated@@@wil@@SA_NXZ @ 0x1800BD400 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_SystemInitiat.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180071AE0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_SystemInitiated@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800BC8D0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_SystemInitia.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_SystemInitiated>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int16 v3; // [rsp+54h] [rbp+1Ch]
  int v4; // [rsp+58h] [rbp+20h] BYREF
  __int16 v5; // [rsp+5Ch] [rbp+24h]

  HIBYTE(v3) = BYTE5(a3);
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_SystemInitiated>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_SystemInitiated>::GetCachedFeatureEnabledState(a1, a2, a3);
  LOBYTE(v3) = 0;
  v4 = 0;
  v5 = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_SystemInitiated>::GetFeaturePropertyCache'::`2'::data,
    0xAB8EA1u,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    0,
    3u);
}
