/*
 * XREFs of sub_1800D8850 @ 0x1800D8850
 * Callers:
 *     sub_180015934 @ 0x180015934 (sub_180015934.c)
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_180017290 @ 0x180017290 (sub_180017290.c)
 *     sub_180017760 @ 0x180017760 (sub_180017760.c)
 *     sub_1800178B0 @ 0x1800178B0 (sub_1800178B0.c)
 *     sub_1800179D0 @ 0x1800179D0 (sub_1800179D0.c)
 *     sub_1800D8A30 @ 0x1800D8A30 (sub_1800D8A30.c)
 *     sub_1800D8A80 @ 0x1800D8A80 (sub_1800D8A80.c)
 *     sub_1800D8B50 @ 0x1800D8B50 (sub_1800D8B50.c)
 *     sub_180503E40 @ 0x180503E40 (sub_180503E40.c)
 *     sub_180504C90 @ 0x180504C90 (sub_180504C90.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D8850(__int64 a1)
{
  __int64 result; // rax

  result = 1LL;
  if ( *(_DWORD *)(a1 + 176) != 1 || *(_DWORD *)(a1 + 180) != 1 )
    return 0LL;
  return result;
}
