/*
 * XREFs of sub_1803A3500 @ 0x1803A3500
 * Callers:
 *     sub_1803A1740 @ 0x1803A1740 (sub_1803A1740.c)
 *     sub_1803AF3D0 @ 0x1803AF3D0 (sub_1803AF3D0.c)
 *     sub_1803BB7D0 @ 0x1803BB7D0 (sub_1803BB7D0.c)
 *     sub_1803BC3F0 @ 0x1803BC3F0 (sub_1803BC3F0.c)
 *     sub_1803BCAB0 @ 0x1803BCAB0 (sub_1803BCAB0.c)
 *     sub_1803BCFF0 @ 0x1803BCFF0 (sub_1803BCFF0.c)
 *     sub_1803BD1E0 @ 0x1803BD1E0 (sub_1803BD1E0.c)
 * Callees:
 *     sub_1803A3754 @ 0x1803A3754 (sub_1803A3754.c)
 */

__int64 __fastcall sub_1803A3500(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 28) )
    sub_1803A3754(a1, 0LL, 0LL, 0LL);
  return 0LL;
}
