/*
 * XREFs of ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z @ 0x18003A448
 * Callers:
 *     ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x18003A3F0 (-WilApiImpl_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_T.c)
 *     ?WilApiImpl_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z @ 0x1801A10F0 (-WilApiImpl_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z.c)
 * Callees:
 *     ?wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z @ 0x18003A510 (-wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z.c)
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x18004CDA8 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x1800B69D8 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 */

bool __fastcall wil::details::IsFeatureConfigured(
        wil_FeatureState *state,
        unsigned int featureId,
        bool featureRequiresSessionChange,
        wil_FeatureStore store)
{
  wil_details_FeaturePropertyCache *v4; // rdi
  int v5; // eax
  bool v7; // bl
  bool v8; // si
  int v9; // ebx
  int areAnyFeaturesConfigured; // [rsp+58h] [rbp+20h] BYREF

  v4 = &`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  if ( store )
    v4 = &`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v5 = *(_DWORD *)&v4->cache & 3;
  if ( v5 == 1 )
    return 0;
  v7 = !g_wil_details_testStates && !v5;
  areAnyFeaturesConfigured = 1;
  v8 = wil_QueryFeatureState(
         state,
         featureId,
         featureRequiresSessionChange,
         store,
         (int *)((unsigned __int64)&areAnyFeaturesConfigured & -(__int64)v7)) != 0;
  if ( v7 )
  {
    v9 = areAnyFeaturesConfigured;
    wil_details_ModifyFeatureData(
      v4,
      wil_details_SetEnabledAndHasNotificationStateCallback,
      (void *)((areAnyFeaturesConfigured != 0) + 1LL));
    if ( !v9 )
      wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
        (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
        v4,
        wil_FeatureChangeTime_OnRead);
  }
  return v8;
}
