/*
 * XREFs of TcpTcbSelectRcvScaleFactor @ 0x1C011BB50
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpSelectRcvScaleFactor @ 0x1C0126380 (TcpSelectRcvScaleFactor.c)
 */

void __fastcall TcpTcbSelectRcvScaleFactor(__int64 a1)
{
  char v2; // al

  v2 = TcpSelectRcvScaleFactor(*(_QWORD *)(a1 + 16), a1 + 536);
  TcpTcbApplyRcvScaleFactor(a1, v2);
}
