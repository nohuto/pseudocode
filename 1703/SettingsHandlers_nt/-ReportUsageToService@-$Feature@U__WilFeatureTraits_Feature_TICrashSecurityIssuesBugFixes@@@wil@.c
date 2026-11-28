/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TICrashSecurityIssuesBugFixes@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180271824
 * Callers:
 *     ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x180271634 (-GetBoolMDMPolicyWrapper@@YA_NPEBG@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800CC3A4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_TICrashSecurityIssuesBugFixes@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180271710 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_TICrashSecurityIssuesBugFixe.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_TICrashSecurityIssuesBugFixes>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int16 v3; // [rsp+34h] [rbp-14h]
  __int64 v4; // [rsp+60h] [rbp+18h] BYREF

  v4 = a3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_TICrashSecurityIssuesBugFixes>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_TICrashSecurityIssuesBugFixes>::GetCachedFeatureEnabledState(a1, a2, a3);
  LOBYTE(v3) = 3;
  LODWORD(v4) = 0;
  WORD2(v4) = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_TICrashSecurityIssuesBugFixes>::GetFeaturePropertyCache'::`2'::data,
    0x84F243u,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    1u,
    3u);
}
