/*
 * XREFs of sub_1804C4A70 @ 0x1804C4A70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804C4798 @ 0x1804C4798 (sub_1804C4798.c)
 */

void *__fastcall sub_1804C4A70(void *a1, char a2)
{
  sub_1804C4798((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
