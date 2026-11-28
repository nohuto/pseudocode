/*
 * XREFs of TcpTcbSelectRcvScaleFactor @ 0x1C0120094
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpSelectRcvScaleFactor @ 0x1C01317AC (TcpSelectRcvScaleFactor.c)
 */

void __fastcall TcpTcbSelectRcvScaleFactor(__int64 a1)
{
  char v2; // al

  v2 = TcpSelectRcvScaleFactor(*(_QWORD *)(a1 + 16), a1 + 568);
  TcpTcbApplyRcvScaleFactor(a1, v2);
}
