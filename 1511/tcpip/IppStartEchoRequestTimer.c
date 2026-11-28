/*
 * XREFs of IppStartEchoRequestTimer @ 0x1C0080FAC
 * Callers:
 *     Ipv6SetEchoRequestCreate @ 0x1C00807B8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C0170B88 (Ipv4SetEchoRequestCreate.c)
 * Callees:
 *     RtlStartTimerWheelEntryTimer @ 0x1C0067044 (RtlStartTimerWheelEntryTimer.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C006A240 (IppTimerUpdateNextExpirationTick.c)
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
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 17744)) )
      RtlResumeTimerWheel(*(_QWORD *)(a1 + 17744), a3);
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(a1 + 17744), v5) )
      IppTimerUpdateNextExpirationTick(a3, v4);
  }
}
