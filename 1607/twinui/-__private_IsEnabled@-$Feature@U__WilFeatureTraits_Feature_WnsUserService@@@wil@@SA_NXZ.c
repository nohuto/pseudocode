/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@SA_NXZ @ 0x180132720
 * Callers:
 *     ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x1801349A8 (-RuntimeClassInitialize@CNotificationManager@@QEAAJXZ.c)
 *     ?v_ShutdownServices@CNotificationManager@@MEAAJPEAUIProfferService@@@Z @ 0x1804516A0 (-v_ShutdownServices@CNotificationManager@@MEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180132778 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@CAX_NW4Reporti.c)
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x180132844 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?SetEnabledStateProperty@details@wil@@YAXAEATFeaturePropertyCache@12@W4CachedFeatureEnabledState@12@@Z @ 0x180132A2C (-SetEnabledStateProperty@details@wil@@YAXAEATFeaturePropertyCache@12@W4CachedFeatureEnabledState.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_WnsUserService>::__private_IsEnabled(
        __int64 a1,
        unsigned int a2,
        enum FEATURE_CHANGE_TIME a3)
{
  char v3; // r11
  __int64 v4; // rdx
  bool v5; // bl

  v3 = ((unsigned int)`wil::Feature<__WilFeatureTraits_Feature_WnsUserService>::GetFeaturePropertyCache'::`2'::data >> 13) & 3;
  if ( !v3 )
  {
    LOBYTE(v4) = (wil::details::WilApi_GetFeatureEnabledState((wil::details *)0x10A74A, a2, a3) == FEATURE_ENABLED_STATE_ENABLED)
               + 1;
    wil::details::SetEnabledStateProperty(
      &`wil::Feature<__WilFeatureTraits_Feature_WnsUserService>::GetFeaturePropertyCache'::`2'::data,
      v4);
  }
  v5 = v3 == 2;
  LOBYTE(a1) = v3 == 2;
  wil::Feature<__WilFeatureTraits_Feature_WnsUserService>::ReportUsageToService(a1);
  return v5;
}
