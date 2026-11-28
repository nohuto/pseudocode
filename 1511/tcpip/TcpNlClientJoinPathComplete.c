/*
 * XREFs of TcpNlClientJoinPathComplete @ 0x1C012CCF0
 * Callers:
 *     <none>
 * Callees:
 *     TcpContinueCreateAndConnect @ 0x1C01189B8 (TcpContinueCreateAndConnect.c)
 */

__int64 __fastcall TcpNlClientJoinPathComplete(int a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a3 + 24) = a2;
  TcpContinueCreateAndConnect(a3, a1);
  return 0LL;
}
