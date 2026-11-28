/*
 * XREFs of TcpTcbApplyRcvScaleFactor @ 0x1C011B8A8
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 *     TcpTcbSelectRcvScaleFactor @ 0x1C011BB50 (TcpTcbSelectRcvScaleFactor.c)
 * Callees:
 *     TcpRoundTcbRcvWnd @ 0x1C01262FC (TcpRoundTcbRcvWnd.c)
 */

void __fastcall TcpTcbApplyRcvScaleFactor(__int64 a1, char a2)
{
  bool v2; // zf
  unsigned int v4; // edx

  v2 = (*(_BYTE *)(a1 + 568) & 2) == 0;
  *(_BYTE *)(a1 + 577) = a2;
  if ( v2 )
  {
    v4 = 1 << a2;
    if ( *(_DWORD *)(a1 + 536) > v4 )
      v4 = *(_DWORD *)(a1 + 536);
    *(_DWORD *)(a1 + 536) = v4;
    TcpRoundTcbRcvWnd();
    *(_DWORD *)(a1 + 116) |= 0x800u;
  }
}
