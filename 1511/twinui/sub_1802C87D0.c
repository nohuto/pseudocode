/*
 * XREFs of sub_1802C87D0 @ 0x1802C87D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802C8700 @ 0x1802C8700 (sub_1802C8700.c)
 */

void *__fastcall sub_1802C87D0(void *a1, char a2)
{
  sub_1802C8700((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
