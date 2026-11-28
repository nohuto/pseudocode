/*
 * XREFs of TcpCanRetransmitTcbSend @ 0x1C011B138
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0005828 (TcpRetransmitTimeout.c)
 *     TcpRestartTcbSend @ 0x1C011BA40 (TcpRestartTcbSend.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpCanRetransmitTcbSend(__int64 a1, int a2)
{
  unsigned int v2; // eax
  unsigned __int8 v4; // al

  v2 = *(_DWORD *)(a1 + 556);
  if ( v2 )
  {
    if ( v2 == -1 )
      return 1;
    return *(_DWORD *)(a1 + 532) < v2;
  }
  else
  {
    if ( (unsigned int)(a2 - 1) <= 0xFFFFFFFD )
      return 1;
    if ( *(int *)(a1 + 108) >= 4 )
      v4 = *(_BYTE *)(a1 + 572);
    else
      v4 = *(_BYTE *)(a1 + 573);
    return *(_BYTE *)(a1 + 536) < v4;
  }
}
