/*
 * XREFs of TcpTryToIncreaseTcbRcvWnd @ 0x1C0126490
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C001F810 (TcpSetSockOptTcb.c)
 *     TcpActivateDelegatedTcb @ 0x1C01180FC (TcpActivateDelegatedTcb.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C005CC1C (TcpTcbDelay.c)
 *     TcpComputeTcbRcvWnd @ 0x1C0079CE4 (TcpComputeTcbRcvWnd.c)
 */

char __fastcall TcpTryToIncreaseTcbRcvWnd(__int64 a1, unsigned int a2)
{
  int v2; // eax
  int v5; // eax
  int v6; // r11d

  v2 = *(_DWORD *)(a1 + 116);
  if ( (v2 & 0x800) == 0 )
    return 0;
  if ( (v2 & 0x8000) != 0 )
    return 0;
  if ( (v2 & 0x10000) != 0 )
    return 0;
  v5 = TcpComputeTcbRcvWnd(a1);
  if ( v6 == v5 )
    return 0;
  *(_DWORD *)(a1 + 116) |= 0x8000u;
  TcpTcbDelay(a1, a2);
  return 1;
}
