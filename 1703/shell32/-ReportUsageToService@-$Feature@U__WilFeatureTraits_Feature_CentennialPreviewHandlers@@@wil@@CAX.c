/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180325BD4
 * Callers:
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x1803252FC (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     wil::details::functor_wrapper_void__lambda_c6a908540e9cbe91a9f69fb173a8ad20__&___ptr64_::Run @ 0x180325CC0 (wil--details--functor_wrapper_void__lambda_c6a908540e9cbe91a9f69fb173a8ad20__-___ptr64_--Run.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800D2808 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1803250AC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int8 v3; // bl
  __int16 v4; // [rsp+34h] [rbp-24h]
  int v5; // [rsp+3Ch] [rbp-1Ch] BYREF
  __int16 v6; // [rsp+40h] [rbp-18h]

  v3 = a2;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetCachedFeatureEnabledState(a1, a2, a3);
  LOBYTE(v4) = 3;
  v5 = 0;
  v6 = v4;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetFeaturePropertyCache'::`2'::data,
    0x7E6932u,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    1,
    v3,
    1uLL);
}
