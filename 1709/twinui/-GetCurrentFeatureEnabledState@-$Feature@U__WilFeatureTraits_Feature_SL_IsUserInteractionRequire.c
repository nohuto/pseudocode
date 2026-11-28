/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SL_IsUserInteractionRequiredForDismissalSoftLandingMetadata@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x1800F9F18
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SL_IsUserInteractionRequiredForDismissalSoftLandingMetadata@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800F9D08 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SL_IsUserInteractionRequired.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x1800639E8 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x1800F8774 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4Repor.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_SL_IsUserInteractionRequiredForDismissalSoftLandingMetadata>::GetCurrentFeatureEnabledState(
        bool hasNotificationState,
        wil_details_CachedHasNotificationState *isEnabledByDefaultOverride)
{
  wil_FeatureEnabledState FeatureEnabledState; // eax
  wil_details_CachedHasNotificationState v4; // ecx

  FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState(22136797LL, 1LL);
  v4 = ((FeatureEnabledState & 0x80u) != 0) + 1;
  *isEnabledByDefaultOverride = v4;
  if ( (FeatureEnabledState & 0xFFFFFF7F) == 0 || (FeatureEnabledState & 0xFFFFFF7F) == 2 )
    return 3 - (unsigned int)wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::__private_IsEnabled(v4);
  else
    return 1LL;
}
