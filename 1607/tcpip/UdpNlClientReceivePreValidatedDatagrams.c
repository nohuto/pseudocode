/*
 * XREFs of UdpNlClientReceivePreValidatedDatagrams @ 0x1C004EC40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UdpNlClientReceivePreValidatedDatagrams(__int64 *a1)
{
  UdpReceiveDatagrams(*a1, a1[1]);
}
