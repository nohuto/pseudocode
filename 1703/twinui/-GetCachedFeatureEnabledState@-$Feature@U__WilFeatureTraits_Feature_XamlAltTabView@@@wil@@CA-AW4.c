/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_XamlAltTabView@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800FC008
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XamlAltTabView@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800FBFB0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XamlAltTabView@@@wil@@CAX_NW4Reporti.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x18003A3B0 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x18004CDA8 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x1800B69D8 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XamlExplorerHost@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CC8F8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XamlExplorerHost@@@wil@@CAX_NW4Repor.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x1801A1914 (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_XamlAltTabView>::GetCachedFeatureEnabledState(
        bool isEnabledByDefaultOverride)
{
  int v1; // esi
  unsigned int v2; // edi
  wil_FeatureEnabledState FeatureEnabledState; // eax
  unsigned __int64 v4; // r8
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(wil_details_FeaturePropertyCache *, void *); // rdx
  unsigned __int64 v7; // r8
  wil_details_FeatureTestState test; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_XamlAltTabView>::GetFeaturePropertyCache'::`2'::data.cache & 3;
  v2 = v1;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_XamlAltTabView>::GetFeaturePropertyCache'::`2'::data.cache & 3) == 0
    || (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_XamlAltTabView>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
  {
    FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState(7923995LL, 1LL);
    v5 = ((FeatureEnabledState & 0x80u) != 0) + 1;
    if ( (FeatureEnabledState & 0xFFFFFF7F) == 2 )
    {
      wil::Feature<__WilFeatureTraits_Feature_XamlExplorerHost>::ReportUsageToService(2, None, v4);
      v2 = 3;
    }
    else
    {
      v2 = 1;
    }
    wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      &`wil::Feature<__WilFeatureTraits_Feature_XamlAltTabView>::GetFeaturePropertyCache'::`2'::data,
      wil_FeatureChangeTime_OnReload);
    if ( !g_wil_details_testStates
      || !wil_details_HasTestState(0x78E91Bu, wil_details_FeatureTestStateKind_EnabledState, &test) )
    {
      if ( v1 )
      {
        v7 = v5;
        v6 = (__int64 (__fastcall *)(wil_details_FeaturePropertyCache *, void *))wil_details_SetHasNotificationStateCallback;
      }
      else
      {
        v6 = wil_details_SetEnabledAndHasNotificationStateCallback;
        v7 = v2 | (unsigned __int64)(v5 << 8);
      }
      wil_details_ModifyFeatureData(
        &`wil::Feature<__WilFeatureTraits_Feature_XamlAltTabView>::GetFeaturePropertyCache'::`2'::data,
        v6,
        (void *)v7);
    }
  }
  return v2;
}
