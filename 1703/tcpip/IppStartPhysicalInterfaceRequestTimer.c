/*
 * XREFs of IppStartPhysicalInterfaceRequestTimer @ 0x1C004C70C
 * Callers:
 *     IppCreatePhysicalInterfaceRequest @ 0x1C004C4CC (IppCreatePhysicalInterfaceRequest.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0048198 (IppTimerUpdateNextExpirationTick.c)
 *     RtlStartTimerWheelEntryTimer @ 0x1C004C7A8 (RtlStartTimerWheelEntryTimer.c)
 */

void __fastcall IppStartPhysicalInterfaceRequestTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v4; // esi
  __int64 v5; // rbp

  v4 = a3 + a4;
  v5 = a2 + 32;
  if ( !(a3 + a4) )
    v4 = 1;
  if ( (unsigned __int8)RtlStartTimerWheelEntryTimer(a2 + 32, 0LL, v4) )
  {
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 20672)) )
      RtlResumeTimerWheel(*(_QWORD *)(a1 + 20672), a3);
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(a1 + 20672), v5) )
      IppTimerUpdateNextExpirationTick(a3, v4);
  }
}
