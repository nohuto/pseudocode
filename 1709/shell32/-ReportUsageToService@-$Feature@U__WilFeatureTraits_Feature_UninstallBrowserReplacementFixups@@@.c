/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18010EA78
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@wil@@SA_NXZ @ 0x18010EC0C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@w.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800482E8 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18010E858 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementF.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::ReportUsageToService(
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
  if ( (`wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::GetCachedFeatureEnabledState(a1, a2, a3);
  LOBYTE(v5) = 2;
  v6 = 0;
  v7 = v5;
  LODWORD(v4) = 3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::GetFeaturePropertyCache'::`2'::data,
    0x14F2D79u,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    v3,
    v4,
    1uLL);
}
