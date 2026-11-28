/*
 * XREFs of HidpIdleNotificationRequestComplete @ 0x1C0013BA0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     HIDSM_AddHidsmEvent @ 0x1C000515C (HIDSM_AddHidsmEvent.c)
 */

__int64 __fastcall HidpIdleNotificationRequestComplete(__int64 a1, __int64 a2, __int64 a3)
{
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      10,
      (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids);
  HIDSM_AddHidsmEvent(a3);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      11,
      (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids);
  return 3221225494LL;
}
