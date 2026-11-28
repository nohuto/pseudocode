/*
 * XREFs of OlmIsFirstRcvRoundComplete @ 0x1C012BCCC
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

bool __fastcall OlmIsFirstRcvRoundComplete(__int64 a1)
{
  __int64 v1; // rax
  int v2; // eax
  bool result; // al

  v1 = *(_QWORD *)(a1 + 696);
  result = v1 && (v2 = *(_DWORD *)(v1 + 80), (v2 & 2) == 0) && (v2 & 0x4000000) != 0;
  return result;
}
