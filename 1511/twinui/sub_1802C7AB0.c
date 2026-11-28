/*
 * XREFs of sub_1802C7AB0 @ 0x1802C7AB0
 * Callers:
 *     sub_180162900 @ 0x180162900 (sub_180162900.c)
 * Callees:
 *     sub_1802C7A30 @ 0x1802C7A30 (sub_1802C7A30.c)
 */

void *__fastcall sub_1802C7AB0(void *a1, char a2)
{
  sub_1802C7A30((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
