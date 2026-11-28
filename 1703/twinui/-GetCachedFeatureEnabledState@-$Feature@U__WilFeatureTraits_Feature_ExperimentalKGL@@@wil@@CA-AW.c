/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ExperimentalKGL@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800CB048
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x18004B3A0 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExperimentalKGL@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CAFF0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ExperimentalKGL@@@wil@@CAX_NW4Report.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x18003A3B0 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x18004CDA8 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x1800B69D8 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x1801A1914 (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_ExperimentalKGL>::GetCachedFeatureEnabledState(
        bool isEnabledByDefaultOverride)
{
  int v1; // esi
  unsigned int v2; // ebx
  wil_FeatureEnabledState FeatureEnabledState; // eax
  unsigned int v4; // edi
  __int64 (__fastcall *v5)(wil_details_FeaturePropertyCache *, void *); // rdx
  unsigned __int64 v6; // r8
  wil_details_FeatureTestState test; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentalKGL>::GetFeaturePropertyCache'::`2'::data.cache & 3;
  v2 = v1;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentalKGL>::GetFeaturePropertyCache'::`2'::data.cache & 3) == 0
    || (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentalKGL>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
  {
    FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState(9206638LL, 0LL);
    v4 = ((FeatureEnabledState & 0x80u) != 0) + 1;
    if ( (FeatureEnabledState & 0xFFFFFF7F) == 0 || (v2 = 2, (FeatureEnabledState & 0xFFFFFF7F) != 2) )
      v2 = 1;
    wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      &`wil::Feature<__WilFeatureTraits_Feature_ExperimentalKGL>::GetFeaturePropertyCache'::`2'::data,
      wil_FeatureChangeTime_OnRead);
    if ( !g_wil_details_testStates
      || !wil_details_HasTestState(0x8C7B6Eu, wil_details_FeatureTestStateKind_EnabledState, &test) )
    {
      if ( v1 )
      {
        v6 = v4;
        v5 = (__int64 (__fastcall *)(wil_details_FeaturePropertyCache *, void *))wil_details_SetHasNotificationStateCallback;
      }
      else
      {
        v5 = wil_details_SetEnabledAndHasNotificationStateCallback;
        v6 = v2 | (unsigned __int64)(v4 << 8);
      }
      wil_details_ModifyFeatureData(
        &`wil::Feature<__WilFeatureTraits_Feature_ExperimentalKGL>::GetFeaturePropertyCache'::`2'::data,
        v5,
        (void *)v6);
    }
  }
  return v2;
}
