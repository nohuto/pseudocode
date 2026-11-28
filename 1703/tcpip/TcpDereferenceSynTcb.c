/*
 * XREFs of TcpDereferenceSynTcb @ 0x1C0117820
 * Callers:
 *     TcpMatchReceive @ 0x1C00244F0 (TcpMatchReceive.c)
 *     TcpGetConnectionObject @ 0x1C003B0B4 (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C004DAA4 (TcpSetConnectionObject.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0062150 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpEnumerateConnections @ 0x1C007BFA8 (TcpEnumerateConnections.c)
 *     TcpListenerReceive @ 0x1C007F1C0 (TcpListenerReceive.c)
 *     TcpConnectionRundown @ 0x1C00A4CAC (TcpConnectionRundown.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 *     TcpSynTcbSend @ 0x1C011A654 (TcpSynTcbSend.c)
 *     TcpResumeConnectionOnListener @ 0x1C0123D28 (TcpResumeConnectionOnListener.c)
 *     TcpCleanupTimerSynTcb @ 0x1C01289FC (TcpCleanupTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C0128ADC (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0128B84 (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C013085C (TcpSynTcbReceive.c)
 * Callees:
 *     TcpCleanupSynTcb @ 0x1C0128858 (TcpCleanupSynTcb.c)
 */

__int64 __fastcall TcpDereferenceSynTcb(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 8) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
    TcpCleanupSynTcb((PSLIST_ENTRY)a1);
  return v1;
}
