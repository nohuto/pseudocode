/*
 * XREFs of TcpCanRetransmitTcbSend @ 0x1C0119788
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0062A28 (TcpRetransmitTimeout.c)
 *     TcpRestartTcbSend @ 0x1C011A1C0 (TcpRestartTcbSend.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpCanRetransmitTcbSend(__int64 a1, int a2)
{
  unsigned int v2; // eax
  unsigned __int8 v4; // al

  v2 = *(_DWORD *)(a1 + 580);
  if ( v2 )
  {
    if ( v2 == -1 )
      return 1;
    return *(_DWORD *)(a1 + 556) < v2;
  }
  else
  {
    if ( (unsigned int)(a2 - 1) <= 0xFFFFFFFD )
      return 1;
    if ( *(int *)(a1 + 108) >= 4 )
      v4 = *(_BYTE *)(a1 + 596);
    else
      v4 = *(_BYTE *)(a1 + 597);
    return *(_BYTE *)(a1 + 560) < v4;
  }
}
