/*
 * XREFs of sub_1805BEE60 @ 0x1805BEE60
 * Callers:
 *     sub_1805BE660 @ 0x1805BE660 (sub_1805BE660.c)
 *     sub_1805BE8D0 @ 0x1805BE8D0 (sub_1805BE8D0.c)
 *     sub_1805BECD0 @ 0x1805BECD0 (sub_1805BECD0.c)
 *     sub_1805BF100 @ 0x1805BF100 (sub_1805BF100.c)
 *     sub_1805C2594 @ 0x1805C2594 (sub_1805C2594.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1805C1780 @ 0x1805C1780 (sub_1805C1780.c)
 */

__int64 __fastcall sub_1805BEE60(__int64 a1, int a2, int a3, _QWORD *a4)
{
  __int64 v4; // rbx
  int v6; // ecx
  __m128 v7; // xmm2
  __m128 v8; // xmm1
  __int64 v10; // [rsp+30h] [rbp-48h]
  __int64 v11; // [rsp+38h] [rbp-40h]
  __int128 v12; // [rsp+40h] [rbp-38h] BYREF

  v4 = a1 - 8;
  v11 = *(_QWORD *)(a1 - 8 + 196);
  v10 = *(_QWORD *)(a1 - 8 + 100);
  v12 = 0LL;
  v6 = sub_1805C1780((int)a1 - 8, a2, a3, 0, (__int64)&v12);
  if ( v6 >= 0 )
  {
    v6 = 0;
    v7 = (__m128)COERCE_UNSIGNED_INT((float)(DWORD2(v12) - v12));
    v8 = (__m128)COERCE_UNSIGNED_INT((float)(HIDWORD(v12) - DWORD1(v12)));
    v7.m128_f32[0] = (float)(v7.m128_f32[0] / (float)SHIDWORD(v11))
                   * (float)((float)(int)HIDWORD(*(_QWORD *)(v4 + 196)) * 0.93000001);
    v8.m128_f32[0] = (float)(v8.m128_f32[0] / (float)SHIDWORD(v10))
                   * (float)((float)(int)HIDWORD(*(_QWORD *)(v4 + 100)) * 0.93000001);
    *a4 = _mm_unpacklo_ps(v7, v8).m128_u64[0];
  }
  return (unsigned int)v6;
}
