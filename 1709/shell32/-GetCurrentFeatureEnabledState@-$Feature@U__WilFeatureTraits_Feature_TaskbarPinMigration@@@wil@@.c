/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x18010E928
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18010E7A8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@C.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x180062D0C (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PinMigration@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x18010EBCC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PinMigration@@@wil@@SA_NW4ReportingKi.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  int FeatureEnabledState; // eax

  FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState(0x1379B72uLL, 1LL, a3);
  *a2 = ((FeatureEnabledState & 0x80u) != 0) + 1;
  if ( (FeatureEnabledState & 0xFFFFFF7F) == 0 || (FeatureEnabledState & 0xFFFFFF7F) == 2 )
    return 3
         - (unsigned int)((unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_PinMigration>::__private_IsEnabled() != 0);
  else
    return 1LL;
}
