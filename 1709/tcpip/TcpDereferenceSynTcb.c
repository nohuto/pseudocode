/*
 * XREFs of TcpDereferenceSynTcb @ 0x1C011E1E4
 * Callers:
 *     TcpGetConnectionObject @ 0x1C003B858 (TcpGetConnectionObject.c)
 *     TcpMatchReceive @ 0x1C004B1A0 (TcpMatchReceive.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C004D520 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpSetConnectionObject @ 0x1C0068E20 (TcpSetConnectionObject.c)
 *     TcpListenerReceive @ 0x1C008CD9C (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C008D30C (TcpCreateAndAcceptTcb.c)
 *     TcpEnumerateConnections @ 0x1C00A4000 (TcpEnumerateConnections.c)
 *     TcpConnectionRundown @ 0x1C00B5770 (TcpConnectionRundown.c)
 *     TcpSynTcbSend @ 0x1C0121730 (TcpSynTcbSend.c)
 *     TcpResumeConnectionOnListener @ 0x1C0129038 (TcpResumeConnectionOnListener.c)
 *     TcpCleanupTimerSynTcb @ 0x1C012DFD4 (TcpCleanupTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C012E0B4 (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C012E15C (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C0137058 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpCleanupSynTcb @ 0x1C012DE28 (TcpCleanupSynTcb.c)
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
