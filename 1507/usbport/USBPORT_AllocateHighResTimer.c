/*
 * XREFs of USBPORT_AllocateHighResTimer @ 0x1C0016428
 * Callers:
 *     USBPORTSVC_RequestAsyncCallbackEx @ 0x1C0016100 (USBPORTSVC_RequestAsyncCallbackEx.c)
 *     USBPORT_HighResWait @ 0x1C0016384 (USBPORT_HighResWait.c)
 *     USBPORT_InitStateVars @ 0x1C00192DC (USBPORT_InitStateVars.c)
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
