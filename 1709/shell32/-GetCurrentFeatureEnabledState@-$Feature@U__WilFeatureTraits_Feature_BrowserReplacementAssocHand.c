/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x18010DA08
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18010D904 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandl.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x180062D0C (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x18010D3D0 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4Repor.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  unsigned int FeatureEnabledState; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // eax
  bool v9; // al

  FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState(0x14A9F52uLL, 0LL, a3);
  v6 = FeatureEnabledState;
  LOBYTE(v6) = -(FeatureEnabledState & 0x80);
  v7 = (unsigned int)((FeatureEnabledState & 0x80u) != 0) + 1;
  *a2 = v7;
  v8 = FeatureEnabledState & 0xFFFFFF7F;
  if ( v8 )
    v9 = v8 == 2;
  else
    v9 = 1;
  if ( v9 )
    return 3
         - (unsigned int)wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::__private_IsEnabled(v6, v5, v7);
  else
    return 1LL;
}
