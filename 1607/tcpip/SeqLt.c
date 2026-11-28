/*
 * XREFs of SeqLt @ 0x1C00C2CC4
 * Callers:
 *     TcpTailLossProbeTcbSend @ 0x1C00065BC (TcpTailLossProbeTcbSend.c)
 * Callees:
 *     <none>
 */

bool __fastcall SeqLt(int a1, int a2)
{
  return a1 - a2 < 0;
}
