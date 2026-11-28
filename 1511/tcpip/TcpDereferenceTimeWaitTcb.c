/*
 * XREFs of TcpDereferenceTimeWaitTcb @ 0x1C00B614C
 * Callers:
 *     TcpInsertTcb @ 0x1C0009390 (TcpInsertTcb.c)
 *     TcpSetConnectionObject @ 0x1C002A24C (TcpSetConnectionObject.c)
 *     TcpMatchReceive @ 0x1C003F5D0 (TcpMatchReceive.c)
 *     TcpGetConnectionObject @ 0x1C006FA90 (TcpGetConnectionObject.c)
 *     TcpConnectionRundown @ 0x1C00A4C9C (TcpConnectionRundown.c)
 *     TcpTimeWaitTcbSend @ 0x1C00B5E94 (TcpTimeWaitTcbSend.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00B5FEC (TcpTimeWaitTcbReceive.c)
 *     TcpInsertSynTcb @ 0x1C0123628 (TcpInsertSynTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C0123E24 (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpCleanupTimeWaitTcb @ 0x1C0123DA0 (TcpCleanupTimeWaitTcb.c)
 */

__int64 __fastcall TcpDereferenceTimeWaitTcb(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 64));
  if ( !v1 )
    TcpCleanupTimeWaitTcb(a1);
  return v1;
}
