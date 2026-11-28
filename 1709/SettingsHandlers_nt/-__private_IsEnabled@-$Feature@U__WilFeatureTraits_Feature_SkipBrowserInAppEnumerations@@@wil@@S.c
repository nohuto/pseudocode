/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations@@@wil@@SA_NXZ @ 0x18001FB24
 * Callers:
 *     ?_PackageInExceptionList@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAA_NPEBG@Z @ 0x18009390C (-_PackageInExceptionList@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAA_NPEBG@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18001F74C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18001FAA8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations@@@wil@@.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations>::__private_IsEnabled(__int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations>::ReportUsageToService(v2, v3, v4);
  return v1;
}
