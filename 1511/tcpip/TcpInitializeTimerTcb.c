/*
 * XREFs of TcpInitializeTimerTcb @ 0x1C0119AEC
 * Callers:
 *     TcpReplaceSynTcb @ 0x1C0123A68 (TcpReplaceSynTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C005C384 (TcpPartitionUpdateNextExpirationTick.c)
 */

void __fastcall TcpInitializeTimerTcb(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned __int64 v6; // rbx
  __int64 v7; // r9

  *(_DWORD *)(a2 + 116) |= 8u;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
  v6 = TcpQueryMicrosecondCount(a4, 0) / 0x3E8uLL;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 24)) )
    RtlResumeTimerWheel(*(_QWORD *)(a1 + 24), (unsigned int)v6);
  LOBYTE(v7) = 1;
  if ( (unsigned __int8)RtlInitializeTimerWheelEntry(*(_QWORD *)(a1 + 24), a2 + 712, (unsigned int)(v6 + 20), v7) )
    TcpPartitionUpdateNextExpirationTick(a1, *(_DWORD *)(a2 + 728));
}
