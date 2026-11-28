/*
 * XREFs of RawNlClientReceiveDatagrams @ 0x1C007C7C0
 * Callers:
 *     <none>
 * Callees:
 *     RawReceiveDatagrams @ 0x1C007C470 (RawReceiveDatagrams.c)
 */

void __fastcall RawNlClientReceiveDatagrams(__int64 *a1)
{
  RawReceiveDatagrams(*a1, a1[2]);
}
