/*
 * XREFs of TcpTcbApplyRcvScaleFactor @ 0x1C01214E8
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 *     TcpTcbSelectRcvScaleFactor @ 0x1C01219A8 (TcpTcbSelectRcvScaleFactor.c)
 * Callees:
 *     TcpRoundTcbRcvWnd @ 0x1C001DCFC (TcpRoundTcbRcvWnd.c)
 */

void __fastcall TcpTcbApplyRcvScaleFactor(__int64 a1, char a2)
{
  bool v2; // zf
  unsigned int v4; // edx

  v2 = (*(_BYTE *)(a1 + 576) & 2) == 0;
  *(_BYTE *)(a1 + 585) = a2;
  if ( v2 )
  {
    v4 = 1 << a2;
    if ( *(_DWORD *)(a1 + 544) > v4 )
      v4 = *(_DWORD *)(a1 + 544);
    *(_DWORD *)(a1 + 544) = v4;
    TcpRoundTcbRcvWnd(a1);
    *(_DWORD *)(a1 + 116) |= 0x800u;
  }
}
