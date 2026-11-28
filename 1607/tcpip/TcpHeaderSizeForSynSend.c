/*
 * XREFs of TcpHeaderSizeForSynSend @ 0x1C011B738
 * Callers:
 *     TcpSynTcbSend @ 0x1C011BEB8 (TcpSynTcbSend.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpHeaderSizeForSynSend(char a1, char a2, char a3, char a4, _BYTE *a5)
{
  char v5; // r10

  v5 = 20;
  if ( a1 )
    v5 = 24;
  if ( a2 )
    v5 += 4;
  if ( a3 != a4 )
    v5 += 2;
  if ( a3 )
    v5 += 2;
  if ( a4 )
    v5 += 10;
  if ( a5 )
    v5 += *a5 + 2;
  return (v5 & 1) + v5 + (((v5 & 1) + v5) & 2);
}
