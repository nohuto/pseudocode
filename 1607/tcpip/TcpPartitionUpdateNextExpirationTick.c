/*
 * XREFs of TcpPartitionUpdateNextExpirationTick @ 0x1C001CB00
 * Callers:
 *     TcpShutdownTimeWaitTcb @ 0x1C00034A8 (TcpShutdownTimeWaitTcb.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00065BC (TcpTailLossProbeTcbSend.c)
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbKeepAliveSend @ 0x1C001A514 (TcpTcbKeepAliveSend.c)
 *     TcpStartTimerTcb @ 0x1C001FF78 (TcpStartTimerTcb.c)
 *     TcpBeginTcbSend @ 0x1C003CFC0 (TcpBeginTcbSend.c)
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C0045C70 (TcpDeliverDataToClient.c)
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 *     TcpCleanupTimerTcb @ 0x1C00C0C80 (TcpCleanupTimerTcb.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C00C32F8 (TcpStartTimerTimeWaitTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C011BD8C (TcpStartTimerSynTcb.c)
 *     TcpInitializeTimerTcb @ 0x1C011F4DC (TcpInitializeTimerTcb.c)
 *     OlmCleanupTimerOcb @ 0x1C0125440 (OlmCleanupTimerOcb.c)
 *     OlmStartTimerOcb @ 0x1C0126C4C (OlmStartTimerOcb.c)
 *     TcpRepartitionTimerWheels @ 0x1C012852C (TcpRepartitionTimerWheels.c)
 *     TcpCleanupTimerSynTcb @ 0x1C0129190 (TcpCleanupTimerSynTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C012A19C (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00073D8 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpPartitionUpdateNextExpirationTick(__int64 a1, int a2)
{
  int v4; // ecx
  __int64 v5; // rdi
  ULONG ActiveProcessorCount; // eax

  if ( a2 )
  {
    v4 = *(_DWORD *)(a1 + 112);
    if ( !v4 || a2 - v4 < 0 )
    {
      *(_DWORD *)(a1 + 112) = a2;
      v5 = (a1 - (__int64)PartitionTable) >> 7;
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      TcpTimerUpdateNextExpirationTick((__int64)&TimerTable[51 * ((unsigned int)v5 % ActiveProcessorCount)], a2);
    }
  }
}
