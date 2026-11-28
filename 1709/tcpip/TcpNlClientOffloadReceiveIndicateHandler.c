/*
 * XREFs of TcpNlClientOffloadReceiveIndicateHandler @ 0x1C01384E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpOffloadReceiveHandler @ 0x1C01349C0 (TcpOffloadReceiveHandler.c)
 */

__int64 __fastcall TcpNlClientOffloadReceiveIndicateHandler(__int64 a1, _QWORD *a2, int a3, unsigned int *a4)
{
  return TcpOffloadReceiveHandler(a1, a2, a3, a4);
}
