/*
 * XREFs of TcpTcbApplyRcvScaleFactor @ 0x1C011FBEC
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 *     TcpTcbSelectRcvScaleFactor @ 0x1C0120094 (TcpTcbSelectRcvScaleFactor.c)
 * Callees:
 *     TcpRoundTcbRcvWnd @ 0x1C00A1F08 (TcpRoundTcbRcvWnd.c)
 */

void __fastcall TcpTcbApplyRcvScaleFactor(__int64 a1, char a2)
{
  bool v2; // zf
  unsigned int v4; // edx

  v2 = (*(_BYTE *)(a1 + 601) & 2) == 0;
  *(_BYTE *)(a1 + 609) = a2;
  if ( v2 )
  {
    v4 = 1 << a2;
    if ( *(_DWORD *)(a1 + 568) > v4 )
      v4 = *(_DWORD *)(a1 + 568);
    *(_DWORD *)(a1 + 568) = v4;
    TcpRoundTcbRcvWnd(a1);
    *(_DWORD *)(a1 + 116) |= 0x800u;
  }
}
