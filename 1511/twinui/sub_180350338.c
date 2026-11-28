/*
 * XREFs of sub_180350338 @ 0x180350338
 * Callers:
 *     sub_18032E4C8 @ 0x18032E4C8 (sub_18032E4C8.c)
 *     sub_1803336B4 @ 0x1803336B4 (sub_1803336B4.c)
 * Callees:
 *     sub_180051604 @ 0x180051604 (sub_180051604.c)
 */

int __fastcall sub_180350338(__int64 a1, HDC a2, __m128i *a3, int a4, int a5)
{
  int v8; // ecx
  __m128i v10; // [rsp+20h] [rbp-10h] BYREF

  v10 = *a3;
  v10.m128i_i32[3] = a4 + v10.m128i_i32[1];
  sub_180051604(a2, v10.m128i_i32, a5);
  v10 = *a3;
  v10.m128i_i32[1] = _mm_srli_si128(v10, 8).m128i_i32[1] - a4;
  sub_180051604(a2, v10.m128i_i32, a5);
  v8 = _mm_cvtsi128_si32(*a3);
  v10 = *a3;
  v10.m128i_i32[2] = a4 + v8;
  sub_180051604(a2, v10.m128i_i32, a5);
  v10 = *a3;
  v10.m128i_i32[0] = _mm_cvtsi128_si32(_mm_srli_si128(v10, 8)) - a4;
  return sub_180051604(a2, v10.m128i_i32, a5);
}
