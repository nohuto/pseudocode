/*
 * XREFs of TcpNlClientReceivePreValidatedDatagrams @ 0x1C00522D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char *__fastcall TcpNlClientReceivePreValidatedDatagrams(__int64 a1, unsigned int a2)
{
  return TcpPreValidatedReceive(*(_QWORD *)a1, *(_QWORD **)(a1 + 8), a2);
}
