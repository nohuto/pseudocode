/*
 * XREFs of sub_1803BAC28 @ 0x1803BAC28
 * Callers:
 *     sub_1803BC3F0 @ 0x1803BC3F0 (sub_1803BC3F0.c)
 *     sub_1803BFF00 @ 0x1803BFF00 (sub_1803BFF00.c)
 * Callees:
 *     sub_1803BAAD8 @ 0x1803BAAD8 (sub_1803BAAD8.c)
 */

__int64 __fastcall sub_1803BAC28(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_1803BAAD8(a1) )
    return a1;
  return v1;
}
