/*
 * XREFs of TcpCanRetransmitTcbSend @ 0x1C011645C
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0058534 (TcpRetransmitTimeout.c)
 *     TcpRestartTcbSend @ 0x1C0116A1C (TcpRestartTcbSend.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpCanRetransmitTcbSend(__int64 a1, int a2)
{
  unsigned int v2; // eax
  unsigned __int8 v4; // al

  v2 = *(_DWORD *)(a1 + 548);
  if ( v2 )
  {
    if ( v2 == -1 )
      return 1;
    return *(_DWORD *)(a1 + 524) < v2;
  }
  else
  {
    if ( (unsigned int)(a2 - 1) <= 0xFFFFFFFD )
      return 1;
    if ( *(int *)(a1 + 108) >= 4 )
      v4 = *(_BYTE *)(a1 + 564);
    else
      v4 = *(_BYTE *)(a1 + 565);
    return *(_BYTE *)(a1 + 528) < v4;
  }
}
