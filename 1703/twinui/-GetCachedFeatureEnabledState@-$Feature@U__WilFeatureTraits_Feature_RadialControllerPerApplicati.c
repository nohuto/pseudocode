/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180015A2C
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800159D0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerPerApplicationCustom.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001B688 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x18003A3B0 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x18004CDA8 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x1800B69D8 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x1801A1914 (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools>::GetCachedFeatureEnabledState(
        bool isEnabledByDefaultOverride)
{
  int v1; // esi
  unsigned int v2; // edi
  FEATURE_ENABLED_STATE FeatureEnabledState; // eax
  unsigned int v4; // ebx
  bool v5; // al
  int (__fastcall *v6)(wil_details_FeaturePropertyCache *, void *); // rdx
  unsigned __int64 v7; // r8
  wil_details_FeatureTestState test; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools>::GetFeaturePropertyCache'::`2'::data.cache & 3;
  v2 = v1;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools>::GetFeaturePropertyCache'::`2'::data.cache & 3) == 0
    || (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
  {
    FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState(0x7AD3AEu, FEATURE_CHANGE_TIME_READ);
    v4 = ((FeatureEnabledState & 0x80u) != 0) + 1;
    v5 = (FeatureEnabledState & 0xFFFFFF7F) == 0 || (FeatureEnabledState & 0xFFFFFF7F) == 2;
    v2 = v5 + 1;
    wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      &`wil::Feature<__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools>::GetFeaturePropertyCache'::`2'::data,
      wil_FeatureChangeTime_OnRead);
    if ( !g_wil_details_testStates
      || !wil_details_HasTestState(0x7AD3AEu, wil_details_FeatureTestStateKind_EnabledState, &test) )
    {
      if ( v1 )
      {
        v7 = v4;
        v6 = wil_details_SetHasNotificationStateCallback;
      }
      else
      {
        v6 = wil_details_SetEnabledAndHasNotificationStateCallback;
        v7 = v2 | (unsigned __int64)(v4 << 8);
      }
      wil_details_ModifyFeatureData(
        &`wil::Feature<__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools>::GetFeaturePropertyCache'::`2'::data,
        v6,
        (void *)v7);
    }
  }
  return v2;
}
