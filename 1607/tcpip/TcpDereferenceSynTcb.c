/*
 * XREFs of TcpDereferenceSynTcb @ 0x1C01192EC
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0004D80 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpMatchReceive @ 0x1C0042230 (TcpMatchReceive.c)
 *     TcpSetConnectionObject @ 0x1C00576DC (TcpSetConnectionObject.c)
 *     TcpGetConnectionObject @ 0x1C0067804 (TcpGetConnectionObject.c)
 *     TcpEnumerateConnections @ 0x1C0087EC0 (TcpEnumerateConnections.c)
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     TcpConnectionRundown @ 0x1C008FB7C (TcpConnectionRundown.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 *     TcpSynTcbSend @ 0x1C011BEB8 (TcpSynTcbSend.c)
 *     TcpResumeConnectionOnListener @ 0x1C0124860 (TcpResumeConnectionOnListener.c)
 *     TcpCleanupTimerSynTcb @ 0x1C0129190 (TcpCleanupTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C0129268 (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0129308 (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C0132560 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpCleanupSynTcb @ 0x1C0128FFC (TcpCleanupSynTcb.c)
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
