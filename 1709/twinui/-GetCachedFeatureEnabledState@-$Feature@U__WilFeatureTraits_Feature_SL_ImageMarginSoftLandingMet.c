/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SL_ImageMarginSoftLandingMetadata@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800F9BA8
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SL_ImageMarginSoftLandingMetadata@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800F9FC8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SL_ImageMarginSoftLandingMetadata@@@.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_SL_ImageMarginSoftLandingMetadata@@@wil@@SA_NXZ @ 0x1800FA4A8 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_SL_ImageMarginSoftLandingMetadata@@@w.c)
 * Callees:
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x180061ECC (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x1800A8728 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SL_ImageMarginSoftLandingMetadata@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x1800F9E68 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SL_ImageMarginSoftLandingMe.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x180176ACC (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_SL_ImageMarginSoftLandingMetadata>::GetCachedFeatureEnabledState(
        bool isEnabledByDefaultOverride)
{
  int v1; // ebx
  unsigned __int32 v2; // edi
  wil_details_CachedFeatureEnabledState CurrentFeatureEnabledState; // eax
  __int64 (__fastcall *v4)(wil_details_FeaturePropertyCache *, void *); // rdx
  unsigned __int64 v5; // r8
  wil_details_FeatureTestState test; // [rsp+20h] [rbp-28h] BYREF
  wil_details_CachedHasNotificationState hasNotificationState; // [rsp+50h] [rbp+8h] BYREF

  LOBYTE(hasNotificationState) = isEnabledByDefaultOverride;
  v1 = *(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_SL_ImageMarginSoftLandingMetadata>::GetFeaturePropertyCache'::`2'::data.cache & 3;
  v2 = v1;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_SL_ImageMarginSoftLandingMetadata>::GetFeaturePropertyCache'::`2'::data.cache & 3) == 0
    || (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_SL_ImageMarginSoftLandingMetadata>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
  {
    hasNotificationState = wil_details_CachedHasNotificationState_Unknown;
    CurrentFeatureEnabledState = wil::Feature<__WilFeatureTraits_Feature_SL_ImageMarginSoftLandingMetadata>::GetCurrentFeatureEnabledState(
                                   isEnabledByDefaultOverride,
                                   &hasNotificationState);
    if ( !v1 )
      v2 = CurrentFeatureEnabledState;
    wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      &`wil::Feature<__WilFeatureTraits_Feature_SL_ImageMarginSoftLandingMetadata>::GetFeaturePropertyCache'::`2'::data,
      wil_FeatureChangeTime_OnReload);
    if ( !g_wil_details_testStates
      || !wil_details_HasTestState(0x1522EA5u, wil_details_FeatureTestStateKind_EnabledState, &test) )
    {
      if ( v1 )
      {
        v5 = (unsigned int)hasNotificationState;
        v4 = (__int64 (__fastcall *)(wil_details_FeaturePropertyCache *, void *))wil_details_SetHasNotificationStateCallback;
      }
      else
      {
        v4 = wil_details_SetEnabledAndHasNotificationStateCallback;
        v5 = v2 | (unsigned __int64)(unsigned int)(hasNotificationState << 8);
      }
      wil_details_ModifyFeatureData(
        &`wil::Feature<__WilFeatureTraits_Feature_SL_ImageMarginSoftLandingMetadata>::GetFeaturePropertyCache'::`2'::data,
        v4,
        (void *)v5);
    }
  }
  return v2;
}
