/*
 * XREFs of sub_180325FF0 @ 0x180325FF0
 * Callers:
 *     sub_180328198 @ 0x180328198 (sub_180328198.c)
 *     sub_18032867C @ 0x18032867C (sub_18032867C.c)
 *     sub_180328AD0 @ 0x180328AD0 (sub_180328AD0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int *__fastcall sub_180325FF0(__int64 a1, int *a2, float a3)
{
  __m128i v5; // xmm0

  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88), a2);
  v5 = _mm_cvtsi32_si128(a2[1]);
  *a2 = (int)(float)((float)((float)*a2 * *(float *)(a1 + 36)) / a3);
  a2[1] = (int)(float)((float)(_mm_cvtepi32_ps(v5).m128_f32[0] * *(float *)(a1 + 36)) / a3);
  return a2;
}
