/*
 * XREFs of sub_180412140 @ 0x180412140
 * Callers:
 *     <none>
 * Callees:
 *     sub_18020E838 @ 0x18020E838 (sub_18020E838.c)
 *     sub_1802BECE0 @ 0x1802BECE0 (sub_1802BECE0.c)
 */

__int64 *__fastcall sub_180412140(__int64 *a1, char a2)
{
  sub_18020E838(a1 + 8);
  sub_1802BECE0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
