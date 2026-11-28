/*
 * XREFs of sub_180547FE4 @ 0x180547FE4
 * Callers:
 *     sub_180548008 @ 0x180548008 (sub_180548008.c)
 *     sub_1805937F0 @ 0x1805937F0 (sub_1805937F0.c)
 * Callees:
 *     sub_180102078 @ 0x180102078 (sub_180102078.c)
 */

void __fastcall sub_180547FE4(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
    sub_180102078(*(void ***)a1, *(void **)(a1 + 8));
}
