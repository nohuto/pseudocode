/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_TargetedContentAPI@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1804D37F0
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TargetedContentAPI@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1804D635C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TargetedContentAPI@@@wil@@CAX_NW4Rep.c)
 * Callees:
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x18006D0B0 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x18006FDA4 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x1801BCE60 (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_TargetedContentAPI@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x1804D3898 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_TargetedContentAPI@@@wil@@C.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_TargetedContentAPI>::GetCachedFeatureEnabledState(
        __int64 a1)
{
  int v1; // ebx
  __int64 CurrentFeatureEnabledState; // rdi
  _BOOL8 (__fastcall *v3)(union wil_details_FeaturePropertyCache *, void *); // rdx
  unsigned __int64 v4; // r8
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  void *v7; // [rsp+50h] [rbp+8h] BYREF

  LOBYTE(v7) = a1;
  v1 = `wil::Feature<__WilFeatureTraits_Feature_TargetedContentAPI>::GetFeaturePropertyCache'::`2'::data & 3;
  LODWORD(CurrentFeatureEnabledState) = v1;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_TargetedContentAPI>::GetFeaturePropertyCache'::`2'::data & 3) == 0
    || (`wil::Feature<__WilFeatureTraits_Feature_TargetedContentAPI>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
  {
    LODWORD(v7) = 0;
    CurrentFeatureEnabledState = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_TargetedContentAPI>::GetCurrentFeatureEnabledState(
                                                 a1,
                                                 &v7);
    wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_TargetedContentAPI>::GetFeaturePropertyCache'::`2'::data,
      0);
    if ( !g_wil_details_testStates || !(unsigned int)wil_details_HasTestState(8299381, 0, &v6) )
    {
      if ( v1 )
      {
        v4 = (unsigned int)v7;
        v3 = (_BOOL8 (__fastcall *)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetHasNotificationStateCallback;
      }
      else
      {
        v3 = (_BOOL8 (__fastcall *)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetEnabledAndHasNotificationStateCallback;
        v4 = CurrentFeatureEnabledState | (unsigned int)((_DWORD)v7 << 8);
      }
      wil_details_ModifyFeatureData(
        (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_TargetedContentAPI>::GetFeaturePropertyCache'::`2'::data,
        v3,
        (void *)v4);
    }
  }
  return (unsigned int)CurrentFeatureEnabledState;
}
