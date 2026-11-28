/*
 * XREFs of TcpNlClientUpdateOffloadComplete @ 0x1C01335C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

double __fastcall TcpNlClientUpdateOffloadComplete(__int64 a1)
{
  return NetioInsertWorkQueue(&TcpNlClientWorkQueue, a1 + 72);
}
