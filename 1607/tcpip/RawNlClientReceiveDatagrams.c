/*
 * XREFs of RawNlClientReceiveDatagrams @ 0x1C0014950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RawNlClientReceiveDatagrams(_QWORD *a1)
{
  return RawReceiveDatagrams(*a1, a1[1]);
}
