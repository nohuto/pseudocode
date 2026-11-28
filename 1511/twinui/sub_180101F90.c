/*
 * XREFs of sub_180101F90 @ 0x180101F90
 * Callers:
 *     sub_180053560 @ 0x180053560 (sub_180053560.c)
 *     sub_180101F44 @ 0x180101F44 (sub_180101F44.c)
 *     sub_1803D92A0 @ 0x1803D92A0 (sub_1803D92A0.c)
 *     sub_1803D96B0 @ 0x1803D96B0 (sub_1803D96B0.c)
 *     sub_1803D9CB0 @ 0x1803D9CB0 (sub_1803D9CB0.c)
 * Callees:
 *     sub_180101FBC @ 0x180101FBC (sub_180101FBC.c)
 */

__int64 __fastcall sub_180101F90(__int64 a1, __int64 a2)
{
  __int64 v3; // r8

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(a2 + 2 * v3) );
  sub_180101FBC();
  return a1;
}
