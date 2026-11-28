/*
 * XREFs of sub_180029E90 @ 0x180029E90
 * Callers:
 *     sub_1800298C0 @ 0x1800298C0 (sub_1800298C0.c)
 * Callees:
 *     sub_180029ED0 @ 0x180029ED0 (sub_180029ED0.c)
 *     sub_1801162F4 @ 0x1801162F4 (sub_1801162F4.c)
 *     sub_1801319A4 @ 0x1801319A4 (sub_1801319A4.c)
 */

__int64 __fastcall sub_180029E90(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 136) || (unsigned __int8)sub_1801319A4() )
    return sub_180029ED0(a1 - 8, 0LL);
  else
    return sub_1801162F4(a1 - 8);
}
