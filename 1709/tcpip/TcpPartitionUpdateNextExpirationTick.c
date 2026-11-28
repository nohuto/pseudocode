/*
 * XREFs of TcpPartitionUpdateNextExpirationTick @ 0x1C002DCB0
 * Callers:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002EE28 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C004BC80 (TcpPeriodicTimeoutHandler.c)
 *     TcpTcbSend @ 0x1C0050090 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0051570 (TcpBeginTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C0058410 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbKeepAliveSend @ 0x1C0099BA8 (TcpTcbKeepAliveSend.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C009DB94 (TcpStartTimerTimeWaitTcb.c)
 *     TcpCleanupTimerTcb @ 0x1C00A9CEC (TcpCleanupTimerTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C01215F0 (TcpStartTimerSynTcb.c)
 *     TcpInitializeTimerTcb @ 0x1C0125040 (TcpInitializeTimerTcb.c)
 *     TcpRepartitionTimerWheels @ 0x1C012A8F0 (TcpRepartitionTimerWheels.c)
 *     OlmCleanupTimerOcb @ 0x1C012B6DC (OlmCleanupTimerOcb.c)
 *     OlmStartTimerOcb @ 0x1C012D088 (OlmStartTimerOcb.c)
 *     TcpCleanupTimerSynTcb @ 0x1C012DFD4 (TcpCleanupTimerSynTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C012F2C8 (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C001F2A8 (RtlUpdateNextExpirationTick.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C002D3D4 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpPartitionUpdateNextExpirationTick(__int64 a1, int a2)
{
  __int64 v3; // r10
  __int64 v4; // rbx
  ULONG ActiveProcessorCount; // eax

  if ( RtlUpdateNextExpirationTick((_DWORD *)(a1 + 136), a2) )
  {
    v4 = (v3 - (__int64)PartitionTable) / 152;
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    TcpTimerUpdateNextExpirationTick(&TimerTable[51 * ((unsigned int)v4 % ActiveProcessorCount)], a2);
  }
}
