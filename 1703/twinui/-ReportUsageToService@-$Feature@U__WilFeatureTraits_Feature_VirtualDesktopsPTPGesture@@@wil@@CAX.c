/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_VirtualDesktopsPTPGesture@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180039E40
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x180078590 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 *     ?_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18047AC48 (-_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_VirtualDesktopsPTPGesture@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180039E9C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_VirtualDesktopsPTPGesture@@@.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18004B990 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopsPTPGesture>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind kind,
        unsigned __int64 addend)
{
  unsigned __int64 v3; // [rsp+28h] [rbp-20h]
  __int16 v4; // [rsp+34h] [rbp-14h]
  unsigned __int64 loggedTraits; // [rsp+60h] [rbp+18h] OVERLAPPED BYREF

  loggedTraits = addend;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopsPTPGesture>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopsPTPGesture>::GetCachedFeatureEnabledState(enabled);
  LOBYTE(v4) = 3;
  LODWORD(loggedTraits) = 0;
  WORD2(loggedTraits) = v4;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopsPTPGesture>::GetFeaturePropertyCache'::`2'::data,
    0x65BF73u,
    (const FEATURE_LOGGED_TRAITS *)&loggedTraits,
    1,
    wil_ReportingKind_DeviceUsage,
    v3);
}
