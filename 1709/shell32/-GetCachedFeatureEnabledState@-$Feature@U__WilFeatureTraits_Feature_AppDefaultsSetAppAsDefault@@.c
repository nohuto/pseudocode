/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18010C9A8
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18010D0A4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@CA.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x18010D3AC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@SA_.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@SA_NXZ @ 0x18010E1C4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefau_ea_18010E1C4.c)
 * Callees:
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x180045D34 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x180079AC0 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x18010CB24 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x1801A7838 (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::GetCachedFeatureEnabledState(
        __int64 a1)
{
  int v1; // ebx
  unsigned int v2; // edi
  unsigned int CurrentFeatureEnabledState; // eax
  __int64 (__fastcall *v4)(union wil_details_FeaturePropertyCache *, void *); // rdx
  unsigned __int64 v5; // r8
  char v7[40]; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+50h] [rbp+8h] BYREF

  LOBYTE(v8) = a1;
  v1 = `wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::GetFeaturePropertyCache'::`2'::data & 3;
  v2 = v1;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::GetFeaturePropertyCache'::`2'::data & 3) == 0
    || (`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
  {
    LODWORD(v8) = 0;
    CurrentFeatureEnabledState = wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::GetCurrentFeatureEnabledState(
                                   a1,
                                   &v8);
    if ( !v1 )
      v2 = CurrentFeatureEnabledState;
    wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
      (__int64)&wil::details::g_enabledStateManager,
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::GetFeaturePropertyCache'::`2'::data,
      0);
    if ( !g_wil_details_testStates || !(unsigned int)wil_details_HasTestState(21154688LL, 0LL, v7) )
    {
      if ( v1 )
      {
        v5 = (unsigned int)v8;
        v4 = wil_details_SetHasNotificationStateCallback;
      }
      else
      {
        v4 = wil_details_SetEnabledAndHasNotificationStateCallback;
        v5 = v2 | (unsigned __int64)(unsigned int)((_DWORD)v8 << 8);
      }
      wil_details_ModifyFeatureData(
        (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::GetFeaturePropertyCache'::`2'::data,
        v4,
        (_DWORD *)v5);
    }
  }
  return v2;
}
