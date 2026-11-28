/*
 * XREFs of TcpPartitionUpdateNextExpirationTick @ 0x1C005C384
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C001F810 (TcpSetSockOptTcb.c)
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C00446C0 (TcpDeliverDataToClient.c)
 *     TcpTcbSend @ 0x1C0049E60 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C004AB00 (TcpBeginTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C005C12C (TcpStartTimerTimeWaitTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C005CFCC (TcpShutdownTimeWaitTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006F974 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbKeepAliveSend @ 0x1C00796C8 (TcpTcbKeepAliveSend.c)
 *     TcpCleanupTimerTcb @ 0x1C00B94C0 (TcpCleanupTimerTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C0116D68 (TcpStartTimerSynTcb.c)
 *     TcpInitializeTimerTcb @ 0x1C0119AEC (TcpInitializeTimerTcb.c)
 *     OlmCleanupTimerOcb @ 0x1C011EFAC (OlmCleanupTimerOcb.c)
 *     OlmStartTimerOcb @ 0x1C01208B8 (OlmStartTimerOcb.c)
 *     TcpRepartitionTimerWheels @ 0x1C01221B0 (TcpRepartitionTimerWheels.c)
 *     TcpCleanupTimerSynTcb @ 0x1C0122D64 (TcpCleanupTimerSynTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C0123E24 (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C005CD34 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpPartitionUpdateNextExpirationTick(__int64 a1, unsigned int a2)
{
  int v3; // edx
  __int64 v4; // rbx
  ULONG ActiveProcessorCount; // eax

  v3 = *(_DWORD *)(a1 + 108);
  if ( a2 && (!v3 || (int)(a2 - v3) < 0) )
  {
    *(_DWORD *)(a1 + 108) = a2;
    v4 = (a1 - (__int64)PartitionTable) / 120;
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    TcpTimerUpdateNextExpirationTick(&TimerTable[48 * ((unsigned int)v4 % ActiveProcessorCount)], a2);
  }
}
