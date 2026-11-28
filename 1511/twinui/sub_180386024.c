/*
 * XREFs of sub_180386024 @ 0x180386024
 * Callers:
 *     sub_180384C00 @ 0x180384C00 (sub_180384C00.c)
 *     sub_180384D10 @ 0x180384D10 (sub_180384D10.c)
 *     sub_180385160 @ 0x180385160 (sub_180385160.c)
 *     sub_1803855E0 @ 0x1803855E0 (sub_1803855E0.c)
 *     sub_180385610 @ 0x180385610 (sub_180385610.c)
 *     sub_180385630 @ 0x180385630 (sub_180385630.c)
 *     sub_1803856E0 @ 0x1803856E0 (sub_1803856E0.c)
 *     sub_180385800 @ 0x180385800 (sub_180385800.c)
 *     sub_1803860BC @ 0x1803860BC (sub_1803860BC.c)
 * Callees:
 *     sub_1803864B4 @ 0x1803864B4 (sub_1803864B4.c)
 */

__int64 __fastcall sub_180386024(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 353) )
    return sub_1803864B4();
  return result;
}
