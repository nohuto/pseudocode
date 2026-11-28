/*
 * XREFs of TcpCleanupTimerTimeWaitTcb @ 0x1C012F2C8
 * Callers:
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C012F6B8 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C012F7CC (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C012F930 (TcpShutdownTimeWaitTcb.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002DCB0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C009DA84 (TcpDereferenceTimeWaitTcb.c)
 */

__int64 __fastcall TcpCleanupTimerTimeWaitTcb(__int64 a1, __int64 a2)
{
  int NextExpirationTimerWheelTick; // edi
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  RtlCleanupTimerWheelEntry(*(_QWORD *)(a2 + 24) + 1592LL, a1 + 128, &v6);
  if ( v6 )
  {
    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a2 + 24) + 1592LL);
    if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a2 + 24) + 1592LL) )
      RtlSuspendTimerWheel(*(_QWORD *)(a2 + 24) + 1592LL);
    TcpPartitionUpdateNextExpirationTick(a2, NextExpirationTimerWheelTick);
  }
  return TcpDereferenceTimeWaitTcb(a1);
}
