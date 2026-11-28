/*
 * XREFs of HidpIdleNotificationRequestComplete @ 0x1C0018860
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddEvent @ 0x1C00078CC (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall HidpIdleNotificationRequestComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  int v5; // edx
  int v6; // edx

  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      9,
      10,
      (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids);
  }
  v5 = 2034;
  if ( *(_DWORD *)(v4 + 48) != -1073741536 )
    v5 = 2014;
  HIDSM_AddEvent((KSPIN_LOCK *)(a3 + 632), v5);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v6) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v6,
      9,
      11,
      (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids);
  }
  return 3221225494LL;
}
