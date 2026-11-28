/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wil@@SA_NXZ @ 0x18010E1E8
 * Callers:
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x18010DD60 (-ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18010D904 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandl.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18010DCE4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wi.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::__private_IsEnabled(
        __int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::ReportUsageToService(v2);
  return v1;
}
