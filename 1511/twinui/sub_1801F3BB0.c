/*
 * XREFs of sub_1801F3BB0 @ 0x1801F3BB0
 * Callers:
 *     sub_180052E60 @ 0x180052E60 (sub_180052E60.c)
 *     sub_180052F0C @ 0x180052F0C (sub_180052F0C.c)
 * Callees:
 *     sub_1801F3B44 @ 0x1801F3B44 (sub_1801F3B44.c)
 */

_QWORD *__fastcall sub_1801F3BB0(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  sub_1801F3B44(a1);
  return a1;
}
