/*
 * XREFs of sub_1801EC314 @ 0x1801EC314
 * Callers:
 *     sub_18023EBE0 @ 0x18023EBE0 (sub_18023EBE0.c)
 *     sub_18023FCB0 @ 0x18023FCB0 (sub_18023FCB0.c)
 *     sub_18057F8A4 @ 0x18057F8A4 (sub_18057F8A4.c)
 *     sub_18058B9E0 @ 0x18058B9E0 (sub_18058B9E0.c)
 *     sub_18058D530 @ 0x18058D530 (sub_18058D530.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801EC314(__int64 a1, char a2, unsigned __int64 a3, void **a4)
{
  *a4 = 0LL;
  if ( is_mul_ok(a3, 2uLL) )
    return sub_18004A584(a1, a2, 2 * a3, a4);
  else
    return 2147942934LL;
}
