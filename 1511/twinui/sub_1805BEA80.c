/*
 * XREFs of sub_1805BEA80 @ 0x1805BEA80
 * Callers:
 *     sub_1805BEC10 @ 0x1805BEC10 (sub_1805BEC10.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1805BE8D0 @ 0x1805BE8D0 (sub_1805BE8D0.c)
 *     sub_1805C1780 @ 0x1805C1780 (sub_1805C1780.c)
 */

__int64 __fastcall sub_1805BEA80(__int64 a1, __int64 a2, unsigned int a3, unsigned int *a4, int a5, float *a6)
{
  int v7; // eax
  int v8; // esi
  __m128i v9; // xmm9
  int v10; // edi
  __m128i v11; // xmm10
  float v12; // xmm6_4
  float v13; // xmm9_4
  __m128i v14; // xmm8
  float v15; // xmm10_4
  float v16; // xmm7_4
  float v17; // xmm8_4
  __int64 result; // rax
  float v19; // xmm0_4
  float v20; // xmm7_4
  float v21; // xmm8_4
  __int64 v22; // [rsp+38h] [rbp-49h] BYREF
  __int128 v23; // [rsp+40h] [rbp-41h] BYREF

  v7 = a4[2] - *a4;
  v8 = a2;
  v9 = _mm_cvtsi32_si128(*a4);
  v10 = a1;
  v11 = _mm_cvtsi32_si128(a4[1]);
  v12 = 0.0;
  v22 = 0LL;
  v13 = _mm_cvtepi32_ps(v9).m128_f32[0];
  v14 = _mm_cvtsi32_si128(a4[3] - a4[1]);
  v15 = _mm_cvtepi32_ps(v11).m128_f32[0];
  LODWORD(v23) = (int)v13;
  v16 = (float)v7;
  LODWORD(v17) = _mm_cvtepi32_ps(v14).m128_u32[0];
  DWORD1(v23) = (int)v15;
  result = sub_1805BE8D0(a1, a2, a3, v23, &v22);
  if ( (int)result >= 0 )
  {
    v19 = 0.0;
    v20 = v16 * 0.93000001;
    v21 = v17 * 0.93000001;
    switch ( a5 )
    {
      case 2:
        v12 = *(float *)&v22 - v13;
        v19 = *((float *)&v22 + 1) - v15;
        break;
      case 1:
        v12 = *(float *)&v22;
        v19 = *((float *)&v22 + 1);
        break;
      case 0:
        v23 = 0LL;
        result = sub_1805C1780(v10 - 8, v8, a3, 0, (__int64)&v23);
        if ( (int)result < 0 )
          return result;
        v12 = (float)(int)v23 + *(float *)&v22;
        v19 = (float)SDWORD1(v23) + *((float *)&v22 + 1);
        break;
    }
    *a6 = v12;
    a6[1] = v19;
    a6[2] = v12 + v20;
    a6[3] = v19 + v21;
  }
  return result;
}
