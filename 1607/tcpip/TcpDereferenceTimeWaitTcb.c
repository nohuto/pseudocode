/*
 * XREFs of TcpDereferenceTimeWaitTcb @ 0x1C0001B38
 * Callers:
 *     TcpTimeWaitTcbReceive @ 0x1C0001990 (TcpTimeWaitTcbReceive.c)
 *     TcpMatchReceive @ 0x1C0042230 (TcpMatchReceive.c)
 *     TcpSetConnectionObject @ 0x1C00576DC (TcpSetConnectionObject.c)
 *     TcpGetConnectionObject @ 0x1C0067804 (TcpGetConnectionObject.c)
 *     TcpInsertTcb @ 0x1C0073010 (TcpInsertTcb.c)
 *     TcpConnectionRundown @ 0x1C008FB7C (TcpConnectionRundown.c)
 *     TcpTimeWaitTcbSend @ 0x1C00C2FBC (TcpTimeWaitTcbSend.c)
 *     TcpInsertSynTcb @ 0x1C0129A54 (TcpInsertSynTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C012A19C (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpCleanupTimeWaitTcb @ 0x1C0001B6C (TcpCleanupTimeWaitTcb.c)
 */

__int64 __fastcall TcpDereferenceTimeWaitTcb(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 64) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 64));
  if ( !v1 )
    TcpCleanupTimeWaitTcb();
  return v1;
}
