/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_EyeTrackingCPL@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18001E634
 * Callers:
 *     ?get_IsApplicable@CEyeControlStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18001E7A0 (-get_IsApplicable@CEyeControlStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_EyeTrackingCPL@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18001E438 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_EyeTrackingCPL@@@wil@@CA-AW4.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180071AE0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_EyeTrackingCPL>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int16 v4; // [rsp+54h] [rbp+1Ch]
  int v5; // [rsp+58h] [rbp+20h] BYREF
  __int16 v6; // [rsp+5Ch] [rbp+24h]

  HIBYTE(v4) = BYTE5(a3);
  if ( (`wil::Feature<__WilFeatureTraits_Feature_EyeTrackingCPL>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_EyeTrackingCPL>::GetCachedFeatureEnabledState(
      a1,
      a2,
      (enum FEATURE_CHANGE_TIME)a3);
  LOBYTE(v4) = 3;
  v5 = 0;
  v6 = v4;
  return wil_details_FeaturePropertyCache_ReportUsageToService(
           &`wil::Feature<__WilFeatureTraits_Feature_EyeTrackingCPL>::GetFeaturePropertyCache'::`2'::data,
           11897843LL,
           &v5,
           1LL,
           3);
}
