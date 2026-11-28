/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18037E29C
 * Callers:
 *     _lambda_96f1580a475abedb5b0ccd0a97f888b6_::operator() @ 0x18010FF7C (_lambda_96f1580a475abedb5b0ccd0a97f888b6_--operator().c)
 *     ?SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x18037E6C0 (-SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceho.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800482E8 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18037D4F0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CA.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int8 v3; // bl
  __int64 v4; // [rsp+20h] [rbp-38h]
  __int16 v5; // [rsp+34h] [rbp-24h]
  int v6; // [rsp+38h] [rbp-20h] BYREF
  __int16 v7; // [rsp+3Ch] [rbp-1Ch]

  v3 = a2;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::GetCachedFeatureEnabledState(a1, a2, a3);
  v6 = 9;
  LOBYTE(v5) = 3;
  v7 = v5;
  LODWORD(v4) = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::GetFeaturePropertyCache'::`2'::data,
    0x6AEDF7u,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    1u,
    v4,
    1uLL);
}
