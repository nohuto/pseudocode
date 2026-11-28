/*
 * XREFs of sub_1805C1420 @ 0x1805C1420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C1420(__int64 a1, _QWORD *a2)
{
  __m128 v2; // xmm0
  __int64 result; // rax
  __m128 v4; // xmm1

  v2 = (__m128)COERCE_UNSIGNED_INT((float)(int)HIDWORD(*(_QWORD *)(a1 + 188)));
  result = 0LL;
  v2.m128_f32[0] = v2.m128_f32[0] * 0.034999996;
  v4 = (__m128)COERCE_UNSIGNED_INT((float)(int)HIDWORD(*(_QWORD *)(a1 + 92)));
  v4.m128_f32[0] = v4.m128_f32[0] * 0.034999996;
  *a2 = _mm_unpacklo_ps(v2, v4).m128_u64[0];
  return result;
}
