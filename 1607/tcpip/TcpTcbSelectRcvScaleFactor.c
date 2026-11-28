/*
 * XREFs of TcpTcbSelectRcvScaleFactor @ 0x1C01219A8
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpSelectRcvScaleFactor @ 0x1C012CC94 (TcpSelectRcvScaleFactor.c)
 */

void __fastcall TcpTcbSelectRcvScaleFactor(__int64 a1)
{
  char v2; // al

  v2 = TcpSelectRcvScaleFactor(*(_QWORD *)(a1 + 16), a1 + 544);
  TcpTcbApplyRcvScaleFactor(a1, v2);
}
