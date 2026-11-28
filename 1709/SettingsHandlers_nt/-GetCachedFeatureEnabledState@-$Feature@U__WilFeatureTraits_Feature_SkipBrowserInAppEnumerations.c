/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18001F74C
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18001FAA8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations@@@wil@@.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations@@@wil@@SA_NXZ @ 0x18001FB24 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations@@@wil@@S.c)
 * Callees:
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x18001F7F8 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SkipBrowserInAppEnumeration.c)
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x180070808 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x180071C20 (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x180071D34 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations>::GetCachedFeatureEnabledState(
        __int64 a1)
{
  int v1; // ebx
  unsigned int v2; // edi
  unsigned int CurrentFeatureEnabledState; // eax
  int (*v4)(union wil_details_FeaturePropertyCache *, void *); // rdx
  unsigned __int64 v5; // r8
  char v7[40]; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+50h] [rbp+8h] BYREF

  LOBYTE(v8) = a1;
  v1 = `wil::Feature<__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations>::GetFeaturePropertyCache'::`2'::data & 3;
  v2 = v1;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations>::GetFeaturePropertyCache'::`2'::data & 3) == 0
    || (`wil::Feature<__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
  {
    LODWORD(v8) = 0;
    CurrentFeatureEnabledState = wil::Feature<__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations>::GetCurrentFeatureEnabledState(
                                   a1,
                                   &v8);
    if ( !v1 )
      v2 = CurrentFeatureEnabledState;
    wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
      &wil::details::g_enabledStateManager,
      &`wil::Feature<__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations>::GetFeaturePropertyCache'::`2'::data,
      0LL);
    if ( !g_wil_details_testStates || !(unsigned int)wil_details_HasTestState(20429476LL, 0LL, v7) )
    {
      if ( v1 )
      {
        v5 = (unsigned int)v8;
        v4 = (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetHasNotificationStateCallback;
      }
      else
      {
        v4 = (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetEnabledAndHasNotificationStateCallback;
        v5 = v2 | (unsigned __int64)(unsigned int)((_DWORD)v8 << 8);
      }
      wil_details_ModifyFeatureData(
        (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations>::GetFeaturePropertyCache'::`2'::data,
        v4,
        (void *)v5);
    }
  }
  return v2;
}
