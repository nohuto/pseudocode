/*
 * XREFs of TcpNlClientReceiveDatagrams @ 0x1C009AD90
 * Callers:
 *     <none>
 * Callees:
 *     TcpReceive @ 0x1C004A720 (TcpReceive.c)
 */

__int64 __fastcall TcpNlClientReceiveDatagrams(__int64 a1)
{
  return TcpReceive(*(_QWORD *)a1, *(_QWORD **)(a1 + 16), HIDWORD(KeGetPcr()[1].LockArray), 1, 0LL);
}
