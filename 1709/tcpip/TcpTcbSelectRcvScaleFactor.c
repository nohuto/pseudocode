/*
 * XREFs of TcpTcbSelectRcvScaleFactor @ 0x1C0127550
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C008D30C (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpTcbApplyRcvScaleFactor @ 0x1C0127124 (TcpTcbApplyRcvScaleFactor.c)
 *     TcpSelectRcvScaleFactor @ 0x1C01380A4 (TcpSelectRcvScaleFactor.c)
 */

void __fastcall TcpTcbSelectRcvScaleFactor(__int64 a1)
{
  char v2; // al

  v2 = TcpSelectRcvScaleFactor(*(_QWORD *)(a1 + 16), a1 + 568);
  TcpTcbApplyRcvScaleFactor(a1, v2);
}
