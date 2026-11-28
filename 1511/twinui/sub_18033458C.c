/*
 * XREFs of sub_18033458C @ 0x18033458C
 * Callers:
 *     sub_180159098 @ 0x180159098 (sub_180159098.c)
 *     sub_180334DA4 @ 0x180334DA4 (sub_180334DA4.c)
 * Callees:
 *     sub_180334B10 @ 0x180334B10 (sub_180334B10.c)
 *     sub_180334D18 @ 0x180334D18 (sub_180334D18.c)
 */

__int64 __fastcall sub_18033458C(__int64 a1, __int64 a2)
{
  int v4; // edi
  __m128 v5; // xmm0

  v4 = 0;
  if ( (unsigned __int8)sub_180334D18() && (v4 = sub_180334B10(a1), v4 < 0)
    || !*(_DWORD *)(a1 + 272)
    || *(_BYTE *)(a1 + 265) )
  {
    *(_QWORD *)(a2 + 20) = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
    *(_QWORD *)(a2 + 28) = _mm_unpacklo_ps((__m128)0x3F800000u, (__m128)0x3F800000u).m128_u64[0];
  }
  else
  {
    v5 = (__m128)*(unsigned int *)(a1 + 340);
    *(_QWORD *)(a2 + 20) = _mm_unpacklo_ps((__m128)*(unsigned int *)(a1 + 328), (__m128)*(unsigned int *)(a1 + 332)).m128_u64[0];
    *(_QWORD *)(a2 + 28) = _mm_unpacklo_ps((__m128)*(unsigned int *)(a1 + 336), v5).m128_u64[0];
  }
  return (unsigned int)v4;
}
