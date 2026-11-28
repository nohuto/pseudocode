/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@wil@@SA_NXZ @ 0x18010EC0C
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802B5AF0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18010E858 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementF.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18010EA78 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::__private_IsEnabled(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  bool v3; // bl
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8

  v3 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::GetCachedFeatureEnabledState(
                       a1,
                       a2,
                       a3) == 2;
  LOBYTE(v4) = v3;
  wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::ReportUsageToService(v4, v5, v6);
  return v3;
}
