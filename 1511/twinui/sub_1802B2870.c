/*
 * XREFs of sub_1802B2870 @ 0x1802B2870
 * Callers:
 *     sub_1802B59E4 @ 0x1802B59E4 (sub_1802B59E4.c)
 * Callees:
 *     sub_180572050 @ 0x180572050 (sub_180572050.c)
 */

__int64 __fastcall sub_1802B2870(__int64 a1, void *a2)
{
  _WORD *v2; // rax

  v2 = *(_WORD **)(a1 + 24);
  if ( v2 && *v2 )
    return sub_180566EDC(&_ImageBase, 3107LL, a2, v2);
  else
    return sub_180572050((int)&_ImageBase, 3119, 0, (int)&sub_180572110, 0LL, a2);
}
