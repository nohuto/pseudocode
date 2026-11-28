/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_XamlSnapAssistView@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1802E8B54
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XamlSnapAssistView@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802E8D5C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XamlSnapAssistView@@@wil@@CAX_NW4Rep.c)
 * Callees:
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x180061ECC (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x1800639E8 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x1800A8728 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x180176ACC (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 *     ?IsEnabled@?$RequiredFeatures@V?$Feature@U__WilFeatureTraits_Feature_XamlExplorerHost@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_DesktopSwitcherDataModel@@@2@@details@wil@@SA_NXZ @ 0x1802E5FDC (-IsEnabled@-$RequiredFeatures@V-$Feature@U__WilFeatureTraits_Feature_XamlExplorerHost@@@wil@@V-$.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_XamlSnapAssistView>::GetCachedFeatureEnabledState(
        bool isEnabledByDefaultOverride)
{
  int v1; // ebx
  unsigned int v2; // esi
  wil_FeatureEnabledState FeatureEnabledState; // eax
  __int64 v4; // rdx
  unsigned __int64 v5; // r8
  unsigned int v6; // edi
  int v7; // ecx
  __int64 (__fastcall *v8)(wil_details_FeaturePropertyCache *, void *); // rdx
  unsigned __int64 v9; // r8
  wil_details_FeatureTestState test; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_XamlSnapAssistView>::GetFeaturePropertyCache'::`2'::data.cache & 3;
  v2 = v1;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_XamlSnapAssistView>::GetFeaturePropertyCache'::`2'::data.cache & 3) == 0
    || (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_XamlSnapAssistView>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
  {
    FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState(7924005LL, 1LL);
    v6 = ((FeatureEnabledState & 0x80u) != 0) + 1;
    if ( (FeatureEnabledState & 0xFFFFFF7F) == 2 )
      v7 = 3
         - wil::details::RequiredFeatures<wil::Feature<__WilFeatureTraits_Feature_XamlExplorerHost>,wil::Feature<__WilFeatureTraits_Feature_DesktopSwitcherDataModel>>::IsEnabled(
             2,
             v4,
             v5);
    else
      v7 = 1;
    if ( !v1 )
      v2 = v7;
    wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      &`wil::Feature<__WilFeatureTraits_Feature_XamlSnapAssistView>::GetFeaturePropertyCache'::`2'::data,
      wil_FeatureChangeTime_OnReload);
    if ( !g_wil_details_testStates
      || !(unsigned int)wil_details_HasTestState(0x78E925u, wil_details_FeatureTestStateKind_EnabledState, &test) )
    {
      if ( v1 )
      {
        v9 = v6;
        v8 = wil_details_SetHasNotificationStateCallback;
      }
      else
      {
        v8 = wil_details_SetEnabledAndHasNotificationStateCallback;
        v9 = v2 | (unsigned __int64)(v6 << 8);
      }
      wil_details_ModifyFeatureData(
        &`wil::Feature<__WilFeatureTraits_Feature_XamlSnapAssistView>::GetFeaturePropertyCache'::`2'::data,
        v8,
        (void *)v9);
    }
  }
  return v2;
}
