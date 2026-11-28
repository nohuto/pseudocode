/*
 * XREFs of sub_1804497B0 @ 0x1804497B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804493F8 @ 0x1804493F8 (sub_1804493F8.c)
 */

void *__fastcall sub_1804497B0(void *a1, char a2)
{
  sub_1804493F8((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
