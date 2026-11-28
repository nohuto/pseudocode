/*
 * XREFs of sub_180290A10 @ 0x180290A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180290668 @ 0x180290668 (sub_180290668.c)
 */

void *__fastcall sub_180290A10(void *a1, char a2)
{
  sub_180290668((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
