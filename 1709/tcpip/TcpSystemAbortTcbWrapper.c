/*
 * XREFs of TcpSystemAbortTcbWrapper @ 0x1C0127110
 * Callers:
 *     <none>
 * Callees:
 *     TcpSystemAbortTcb @ 0x1C0003288 (TcpSystemAbortTcb.c)
 */

void __fastcall TcpSystemAbortTcbWrapper(KSPIN_LOCK *a1)
{
  TcpSystemAbortTcb(a1);
}
