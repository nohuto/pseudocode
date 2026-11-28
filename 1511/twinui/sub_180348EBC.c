/*
 * XREFs of sub_180348EBC @ 0x180348EBC
 * Callers:
 *     sub_180348B04 @ 0x180348B04 (sub_180348B04.c)
 * Callees:
 *     sub_18032FB78 @ 0x18032FB78 (sub_18032FB78.c)
 */

__int64 __fastcall sub_180348EBC(__int64 a1, __m128i *a2)
{
  __m128i v2; // xmm0

  v2 = _mm_srli_si128(*a2, 8);
  sub_18032FB78(a2->m128i_i64[0], _mm_cvtsi128_si32(v2), v2.m128i_i8[4], 0);
  return 1LL;
}
