/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TouchPadController@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CB8A4
 * Callers:
 *     ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800CADC4 (-PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_TouchPadController@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800CA8BC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_TouchPadController@@@wil@@CA.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800CC3A4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_TouchPadController>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int16 v4; // [rsp+34h] [rbp-14h]
  __int64 v5; // [rsp+60h] [rbp+18h] BYREF

  v5 = a3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_TouchPadController>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_TouchPadController>::GetCachedFeatureEnabledState(
      a1,
      a2,
      (enum FEATURE_CHANGE_TIME)a3);
  LOBYTE(v4) = 3;
  LODWORD(v5) = 0;
  WORD2(v5) = v4;
  return wil_details_FeaturePropertyCache_ReportUsageToService(
           &`wil::Feature<__WilFeatureTraits_Feature_TouchPadController>::GetFeaturePropertyCache'::`2'::data,
           8377349LL,
           &v5,
           1LL,
           3);
}
