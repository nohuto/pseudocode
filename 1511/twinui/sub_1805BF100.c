/*
 * XREFs of sub_1805BF100 @ 0x1805BF100
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1805BEE60 @ 0x1805BEE60 (sub_1805BEE60.c)
 *     sub_1805C1780 @ 0x1805C1780 (sub_1805C1780.c)
 *     sub_1805C2594 @ 0x1805C2594 (sub_1805C2594.c)
 */

__int64 __fastcall sub_1805BF100(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v8; // ecx
  __int64 v9; // rax
  float v10; // xmm6_4
  float v11; // xmm7_4
  float v12; // xmm8_4
  float v13; // xmm9_4
  float v14; // xmm10_4
  int v15; // eax
  int v16; // eax
  __m128 v17; // xmm1
  __m128 v18; // xmm0
  float v20; // [rsp+38h] [rbp-61h] BYREF
  __int64 v21; // [rsp+40h] [rbp-59h] BYREF
  __int128 v22; // [rsp+48h] [rbp-51h] BYREF

  v22 = 0LL;
  v8 = sub_1805C1780((int)a1 - 8, a2, a3, 0, (__int64)&v22);
  if ( v8 >= 0 )
  {
    v9 = *(_QWORD *)(a1 + 188);
    v21 = 0LL;
    v10 = 0.0;
    v11 = (float)SHIDWORD(v9) * 0.034999996;
    v12 = (float)(int)HIDWORD(*(_QWORD *)(a1 + 92)) * 0.034999996;
    v8 = sub_1805BEE60(a1, a2, a3, &v21);
    if ( v8 >= 0 )
    {
      v20 = 0.0;
      v13 = (float)(DWORD2(v22) - v22);
      v14 = (float)(HIDWORD(v22) - DWORD1(v22));
      if ( *(_DWORD *)(a1 + 16) == 1 && (v15 = sub_1805C2594(a1 - 8, a2, a3, &v20), v10 = v20, v8 = v15, v15 >= 0) )
        v16 = (int)(float)((float)(int)a4 + v20);
      else
        v16 = a4;
      v17 = (__m128)COERCE_UNSIGNED_INT((float)SHIDWORD(a4));
      v18 = (__m128)COERCE_UNSIGNED_INT((float)v16);
      v17.m128_f32[0] = (float)((float)(v17.m128_f32[0] - v12) / *((float *)&v21 + 1)) * v14;
      v18.m128_f32[0] = (float)((float)(v18.m128_f32[0] - v11) / *(float *)&v21) * v13;
      if ( *(_DWORD *)(a1 + 16) == 1 && v8 >= 0 )
        v18.m128_f32[0] = v18.m128_f32[0] - v10;
      *a5 = _mm_unpacklo_ps(v18, v17).m128_u64[0];
    }
  }
  return (unsigned int)v8;
}
