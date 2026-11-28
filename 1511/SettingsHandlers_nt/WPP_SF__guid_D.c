/*
 * XREFs of WPP_SF__guid_D @ 0x180238C68
 * Callers:
 *     ?_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x1802365C8 (-_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF__guid_D(TRACEHANDLE a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  return TraceMessage(a1, 0x2Bu, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, 0x71u, a4, 16LL, va, 4LL, 0LL);
}
