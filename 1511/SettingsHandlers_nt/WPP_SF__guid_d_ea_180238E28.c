/*
 * XREFs of WPP_SF__guid_d @ 0x180238E28
 * Callers:
 *     ?_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x180236388 (-_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF__guid_d(TRACEHANDLE a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  return TraceMessage(a1, 0x2Bu, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, 0x80u, a4, 16LL, va, 4LL, 0LL);
}
