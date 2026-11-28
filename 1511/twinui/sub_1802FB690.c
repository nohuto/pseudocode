/*
 * XREFs of sub_1802FB690 @ 0x1802FB690
 * Callers:
 *     sub_1802FB2F4 @ 0x1802FB2F4 (sub_1802FB2F4.c)
 *     sub_180300EB0 @ 0x180300EB0 (sub_180300EB0.c)
 * Callees:
 *     sub_1802F699C @ 0x1802F699C (sub_1802F699C.c)
 */

_QWORD *__fastcall sub_1802FB690(_QWORD *a1)
{
  _QWORD *result; // rax

  sub_1802F699C((__int64)a1);
  *a1 = off_1806729D8;
  result = a1;
  a1[3] = 0LL;
  return result;
}
