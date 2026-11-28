/*
 * XREFs of TcpNlClientReceivePreValidatedDatagrams @ 0x1C0022230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpNlClientReceivePreValidatedDatagrams(_QWORD *a1, unsigned int a2)
{
  return TcpPreValidatedReceive(*a1, a1[1], a2);
}
