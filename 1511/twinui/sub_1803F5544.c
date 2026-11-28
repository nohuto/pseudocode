/*
 * XREFs of sub_1803F5544 @ 0x1803F5544
 * Callers:
 *     sub_180036C60 @ 0x180036C60 (sub_180036C60.c)
 *     sub_1803F60A0 @ 0x1803F60A0 (sub_1803F60A0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F5544(__int64 *a1, const __m128i *a2, __int64 a3, int a4)
{
  __m128i v4; // xmm0
  __int64 v5; // rax
  __int64 (__fastcall *v6)(__int64 *, __m128i *, __int64); // rbx
  __m128i v8; // [rsp+30h] [rbp-48h] BYREF

  v4 = _mm_loadu_si128(a2);
  v5 = *a1;
  v8 = v4;
  v6 = *(__int64 (__fastcall **)(__int64 *, __m128i *, __int64))(v5 + 128);
  *(float *)v8.m128i_i32 = *(float *)v4.m128i_i32 + (float)((float)a4 * 0.5);
  *(float *)&v8.m128i_i32[2] = *(float *)&v4.m128i_i32[2] - (float)((float)a4 * 0.5);
  *(float *)&v8.m128i_i32[1] = *(float *)&v4.m128i_i32[1] + (float)((float)a4 * 0.5);
  *(float *)&v8.m128i_i32[3] = *(float *)&v4.m128i_i32[3] - (float)((float)a4 * 0.5);
  return v6(a1, &v8, a3);
}
