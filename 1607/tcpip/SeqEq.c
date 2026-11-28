/*
 * XREFs of SeqEq @ 0x1C0001B64
 * Callers:
 *     TcpTailLossProbeTcbSend @ 0x1C00065BC (TcpTailLossProbeTcbSend.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0013730 (TcpComputeRtoTcbSendInternal.c)
 * Callees:
 *     <none>
 */

bool __fastcall SeqEq(int a1, int a2)
{
  return a1 == a2;
}
