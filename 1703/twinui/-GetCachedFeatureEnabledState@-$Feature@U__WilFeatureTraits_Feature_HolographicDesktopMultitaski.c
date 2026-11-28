/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800368CC
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180036870 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHidi.c)
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1800F20CC (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x180036958 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitask.c)
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x18004CDA8 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x1800B69D8 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x1801A1914 (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::GetCachedFeatureEnabledState(
        bool isEnabledByDefaultOverride)
{
  int v1; // ebx
  __int64 CurrentFeatureEnabledState; // rdi
  int (__fastcall *v3)(wil_details_FeaturePropertyCache *, void *); // rdx
  unsigned __int64 v4; // r8
  wil_details_FeatureTestState test; // [rsp+20h] [rbp-28h] BYREF
  wil_details_CachedHasNotificationState hasNotificationState; // [rsp+50h] [rbp+8h] BYREF

  LOBYTE(hasNotificationState) = isEnabledByDefaultOverride;
  v1 = *(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::GetFeaturePropertyCache'::`2'::data.cache & 3;
  LODWORD(CurrentFeatureEnabledState) = v1;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::GetFeaturePropertyCache'::`2'::data.cache & 3) == 0
    || (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
  {
    hasNotificationState = wil_details_CachedHasNotificationState_Unknown;
    CurrentFeatureEnabledState = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::GetCurrentFeatureEnabledState(
                                                 isEnabledByDefaultOverride,
                                                 &hasNotificationState);
    wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      &`wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::GetFeaturePropertyCache'::`2'::data,
      wil_FeatureChangeTime_OnRead);
    if ( !g_wil_details_testStates
      || !wil_details_HasTestState(0x8D7497u, wil_details_FeatureTestStateKind_EnabledState, &test) )
    {
      if ( v1 )
      {
        v4 = (unsigned int)hasNotificationState;
        v3 = wil_details_SetHasNotificationStateCallback;
      }
      else
      {
        v3 = wil_details_SetEnabledAndHasNotificationStateCallback;
        v4 = CurrentFeatureEnabledState | (unsigned int)(hasNotificationState << 8);
      }
      wil_details_ModifyFeatureData(
        &`wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::GetFeaturePropertyCache'::`2'::data,
        v3,
        (void *)v4);
    }
  }
  return (unsigned int)CurrentFeatureEnabledState;
}
