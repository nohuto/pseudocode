/*
 * XREFs of WPP_SF_Il @ 0x1400645DC
 * Callers:
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x14006232C (-GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_Il(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, 181LL, (__int64 *)va);
}
