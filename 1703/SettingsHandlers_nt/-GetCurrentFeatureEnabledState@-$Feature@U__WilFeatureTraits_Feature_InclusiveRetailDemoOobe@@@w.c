/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_InclusiveRetailDemoOobe@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x1801E767C
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_InclusiveRetailDemoOobe@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801E75D4 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_InclusiveRetailDemoOobe@@@wi.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x1800CC06C (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801E77F4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CAX_NW4R.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_InclusiveRetailDemoOobe>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  unsigned int FeatureEnabledState; // eax
  __int64 v5; // rcx
  unsigned int v6; // eax
  bool v7; // al

  FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState((wil::details *)0x876F66, 0LL, a3);
  v5 = FeatureEnabledState;
  LOBYTE(v5) = -(FeatureEnabledState & 0x80);
  *a2 = ((FeatureEnabledState & 0x80u) != 0) + 1;
  v6 = FeatureEnabledState & 0xFFFFFF7F;
  if ( v6 )
    v7 = v6 == 2;
  else
    v7 = 1;
  if ( !v7 )
    return 1LL;
  wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::ReportUsageToService(v5);
  return 2LL;
}
