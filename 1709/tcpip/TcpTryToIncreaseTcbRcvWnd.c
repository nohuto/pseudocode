/*
 * XREFs of TcpTryToIncreaseTcbRcvWnd @ 0x1C01381C4
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00708C0 (TcpSetSockOptTcb.c)
 *     TcpActivateDelegatedTcb @ 0x1C0123320 (TcpActivateDelegatedTcb.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C002D2CC (TcpTcbDelay.c)
 *     TcpComputeTcbRcvWnd @ 0x1C0137D60 (TcpComputeTcbRcvWnd.c)
 */

char __fastcall TcpTryToIncreaseTcbRcvWnd(__int64 a1, unsigned int a2, char a3)
{
  int v3; // eax
  int v7; // eax
  int v8; // r11d

  v3 = *(_DWORD *)(a1 + 116);
  if ( (v3 & 0x800) == 0 )
    return 0;
  if ( (v3 & 0x8000) != 0 )
    return 0;
  if ( (v3 & 0x10000) != 0 )
    return 0;
  v7 = TcpComputeTcbRcvWnd(a1);
  if ( v8 == v7 )
    return 0;
  *(_DWORD *)(a1 + 116) |= 0x8000u;
  if ( !a3 )
    TcpTcbDelay(a1, a2);
  return 1;
}
