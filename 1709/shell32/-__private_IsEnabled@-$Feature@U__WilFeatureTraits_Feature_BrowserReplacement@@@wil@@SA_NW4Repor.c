/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x18010D3D0
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x18010CB24 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x18010D9B0 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x18010DA08 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHand.c)
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x18010DD60 (-ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18010CA54 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@CA.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18010D12C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@CAX_NW4Rep.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::__private_IsEnabled(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  bool v3; // bl
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8

  v3 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::GetCachedFeatureEnabledState(
                       a1,
                       a2,
                       a3) == 2;
  LOBYTE(v4) = v3;
  wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::ReportUsageToService(v4, v5, v6);
  return v3;
}
