/*
 * XREFs of sub_1804C98F0 @ 0x1804C98F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804C96F8 @ 0x1804C96F8 (sub_1804C96F8.c)
 */

void *__fastcall sub_1804C98F0(void *a1, char a2)
{
  sub_1804C96F8((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
