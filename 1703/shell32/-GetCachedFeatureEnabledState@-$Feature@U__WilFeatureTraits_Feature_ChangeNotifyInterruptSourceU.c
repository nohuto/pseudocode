/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ChangeNotifyInterruptSourceUpdate@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18023C1A8
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ChangeNotifyInterruptSourceUpdate@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18023C7F4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ChangeNotifyInterruptSourceUpdate@@@.c)
 * Callees:
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x18006D0B0 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x18006FDA4 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x1800D336C (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x1801BCE60 (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_ChangeNotifyInterruptSourceUpdate>::GetCachedFeatureEnabledState(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // esi
  unsigned int v4; // edi
  int FeatureEnabledState; // eax
  unsigned int v6; // ebx
  bool v7; // al
  _BOOL8 (__fastcall *v8)(union wil_details_FeaturePropertyCache *, void *); // rdx
  unsigned __int64 v9; // r8
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF

  v3 = `wil::Feature<__WilFeatureTraits_Feature_ChangeNotifyInterruptSourceUpdate>::GetFeaturePropertyCache'::`2'::data & 3;
  v4 = v3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ChangeNotifyInterruptSourceUpdate>::GetFeaturePropertyCache'::`2'::data & 3) == 0
    || (`wil::Feature<__WilFeatureTraits_Feature_ChangeNotifyInterruptSourceUpdate>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
  {
    FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState(0x8ED1D5uLL, 0LL, a3);
    v6 = ((FeatureEnabledState & 0x80u) != 0) + 1;
    v7 = (FeatureEnabledState & 0xFFFFFF7F) == 0 || (FeatureEnabledState & 0xFFFFFF7F) == 2;
    v4 = v7 + 1;
    wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ChangeNotifyInterruptSourceUpdate>::GetFeaturePropertyCache'::`2'::data,
      0);
    if ( !g_wil_details_testStates || !(unsigned int)wil_details_HasTestState(9359829, 0, &v11) )
    {
      if ( v3 )
      {
        v9 = v6;
        v8 = (_BOOL8 (__fastcall *)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetHasNotificationStateCallback;
      }
      else
      {
        v8 = (_BOOL8 (__fastcall *)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetEnabledAndHasNotificationStateCallback;
        v9 = v4 | (unsigned __int64)(v6 << 8);
      }
      wil_details_ModifyFeatureData(
        (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_ChangeNotifyInterruptSourceUpdate>::GetFeaturePropertyCache'::`2'::data,
        v8,
        (void *)v9);
    }
  }
  return v4;
}
