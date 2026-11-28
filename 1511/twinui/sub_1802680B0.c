/*
 * XREFs of sub_1802680B0 @ 0x1802680B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180267BBC @ 0x180267BBC (sub_180267BBC.c)
 */

void *__fastcall sub_1802680B0(void *a1, char a2)
{
  sub_180267BBC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
