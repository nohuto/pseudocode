/*
 * XREFs of ?IsEnabled@?$RequiredFeatures@V?$Feature@U__WilFeatureTraits_Feature_XamlExplorerHost@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_DesktopSwitcherDataModel@@@2@@details@wil@@SA_NXZ @ 0x1802E5FDC
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_XamlAllUpView@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180098440 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_XamlAllUpView@@@wil@@CA-AW4w.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_XamlAltTabView@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800E70AC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_XamlAltTabView@@@wil@@CA-AW4.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_XamlSnapAssistView@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1802E8B54 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_XamlSnapAssistView@@@wil@@CA.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XamlExplorerHost@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800982DC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XamlExplorerHost@@@wil@@CAX_NW4Repor.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopSwitcherDataModel@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802E5FF4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopSwitcherDataModel@@@wil@@CAX_.c)
 */

bool __fastcall wil::details::RequiredFeatures<wil::Feature<__WilFeatureTraits_Feature_XamlExplorerHost>,wil::Feature<__WilFeatureTraits_Feature_DesktopSwitcherDataModel>>::IsEnabled(
        bool a1,
        __int64 a2,
        unsigned __int64 a3)
{
  wil::ReportingKind v3; // edx
  bool v4; // cl
  unsigned __int64 v5; // r8

  wil::Feature<__WilFeatureTraits_Feature_XamlExplorerHost>::ReportUsageToService(a1, None, a3);
  wil::Feature<__WilFeatureTraits_Feature_DesktopSwitcherDataModel>::ReportUsageToService(v4, v3, v5);
  return 0;
}
