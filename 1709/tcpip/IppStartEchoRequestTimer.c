/*
 * XREFs of IppStartEchoRequestTimer @ 0x1C0176E88
 * Callers:
 *     Ipv4SetEchoRequestCreate @ 0x1C0192C7C (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C019B3BC (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     RtlStartTimerWheelEntryTimer @ 0x1C009DC6C (RtlStartTimerWheelEntryTimer.c)
 */

void __fastcall IppStartEchoRequestTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v4; // esi
  __int64 v5; // rbp

  v4 = a3 + a4;
  v5 = a2 + 32;
  if ( !(a3 + a4) )
    v4 = 1;
  if ( RtlStartTimerWheelEntryTimer(a2 + 32, 0, v4) )
  {
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 17912)) )
      RtlResumeTimerWheel(*(_QWORD *)(a1 + 17912), a3);
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(a1 + 17912), v5) )
      IppTimerUpdateNextExpirationTick(a3, v4);
  }
}
