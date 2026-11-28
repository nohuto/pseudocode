/*
 * XREFs of TcpCleanupTimerTimeWaitTcb @ 0x1C0129CAC
 * Callers:
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C0129E74 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0129F88 (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     TcpDereferenceTimeWaitTcb @ 0x1C00776B4 (TcpDereferenceTimeWaitTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C00A92F0 (TcpPartitionUpdateNextExpirationTick.c)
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
