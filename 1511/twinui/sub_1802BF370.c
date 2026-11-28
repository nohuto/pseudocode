/*
 * XREFs of sub_1802BF370 @ 0x1802BF370
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802BECE0 @ 0x1802BECE0 (sub_1802BECE0.c)
 *     sub_1802C3A34 @ 0x1802C3A34 (sub_1802C3A34.c)
 */

char *__fastcall sub_1802BF370(char *a1, char a2)
{
  sub_1802C3A34(a1 + 64);
  sub_1802BECE0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
