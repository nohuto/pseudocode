/*
 * XREFs of SeqMin @ 0x1C011B03C
 * Callers:
 *     TcpTailLossProbeTcbSend @ 0x1C00065BC (TcpTailLossProbeTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SeqMin(unsigned int a1, unsigned int a2)
{
  if ( (int)(a1 - a2) < 0 )
    return a1;
  return a2;
}
