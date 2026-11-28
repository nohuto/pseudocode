/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PinMigration@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18010E980
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PinMigration@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x18010EBCC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PinMigration@@@wil@@SA_NW4ReportingKi.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800482E8 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_PinMigration@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18010E6D8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_PinMigration@@@wil@@CA-AW4wi.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_PinMigration>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int8 v3; // bl
  __int64 v4; // [rsp+20h] [rbp-38h]
  __int16 v5; // [rsp+34h] [rbp-24h]
  int v6; // [rsp+38h] [rbp-20h] BYREF
  __int16 v7; // [rsp+3Ch] [rbp-1Ch]

  v3 = a1;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_PinMigration>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_PinMigration>::GetCachedFeatureEnabledState(a1, a2, a3);
  LOBYTE(v5) = 2;
  v6 = 0;
  LODWORD(v4) = 0;
  v7 = v5;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_PinMigration>::GetFeaturePropertyCache'::`2'::data,
    0x142D82Cu,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    v3,
    v4,
    1uLL);
}
