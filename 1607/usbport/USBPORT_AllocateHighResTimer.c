/*
 * XREFs of USBPORT_AllocateHighResTimer @ 0x1C000A338
 * Callers:
 *     USBPORT_InitStateVars @ 0x1C0005E7C (USBPORT_InitStateVars.c)
 *     USBPORTSVC_RequestAsyncCallbackEx @ 0x1C000A010 (USBPORTSVC_RequestAsyncCallbackEx.c)
 *     USBPORT_HighResWait @ 0x1C000A294 (USBPORT_HighResWait.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_AllocateHighResTimer(__int64 a1, __int64 a2)
{
  if ( HighResolutionTimerEnabled )
    return ((__int64 (__fastcall *)(__int64, __int64, __int64))g_ExAllocateTimer)(a1, a2, 4LL);
  else
    return 0LL;
}
