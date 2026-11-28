/*
 * XREFs of sub_1804C4A30 @ 0x1804C4A30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804C4728 @ 0x1804C4728 (sub_1804C4728.c)
 */

void *__fastcall sub_1804C4A30(void *a1, char a2)
{
  sub_1804C4728((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
