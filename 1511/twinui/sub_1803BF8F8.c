/*
 * XREFs of sub_1803BF8F8 @ 0x1803BF8F8
 * Callers:
 *     sub_1803BBE70 @ 0x1803BBE70 (sub_1803BBE70.c)
 *     sub_1803BCCE0 @ 0x1803BCCE0 (sub_1803BCCE0.c)
 *     sub_1803BDA98 @ 0x1803BDA98 (sub_1803BDA98.c)
 *     sub_1803BEA24 @ 0x1803BEA24 (sub_1803BEA24.c)
 *     sub_1803BF560 @ 0x1803BF560 (sub_1803BF560.c)
 * Callees:
 *     sub_1803BE530 @ 0x1803BE530 (sub_1803BE530.c)
 */

char __fastcall sub_1803BF8F8(__int64 a1)
{
  int v1; // eax
  char v2; // cl

  if ( (*(_BYTE *)(a1 + 872) & 8) == 0 )
    return 0;
  if ( !*(_QWORD *)(a1 + 448) )
    return 0;
  v1 = sub_1803BE530(a1);
  v2 = 1;
  if ( v1 == 1 )
    return 0;
  return v2;
}
