/*
 * XREFs of sub_18007C558 @ 0x18007C558
 * Callers:
 *     sub_18007CA24 @ 0x18007CA24 (sub_18007CA24.c)
 * Callees:
 *     sub_18007C720 @ 0x18007C720 (sub_18007C720.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18007C558(__int64 a1)
{
  __int64 result; // rax
  unsigned __int32 *v3; // rbx
  int v4; // esi
  __m128i si128; // [rsp+28h] [rbp-E0h] BYREF
  __m128i v6; // [rsp+38h] [rbp-D0h]
  __m128i v7; // [rsp+48h] [rbp-C0h]
  __m128i v8; // [rsp+58h] [rbp-B0h]
  __m128i v9; // [rsp+68h] [rbp-A0h]
  __m128i v10; // [rsp+78h] [rbp-90h]
  __m128i v11; // [rsp+88h] [rbp-80h]
  __m128i v12; // [rsp+98h] [rbp-70h]
  __m128i v13; // [rsp+A8h] [rbp-60h]
  __m128i v14; // [rsp+B8h] [rbp-50h]
  __m128i v15; // [rsp+C8h] [rbp-40h]
  __m128i v16; // [rsp+D8h] [rbp-30h]
  __m128i v17; // [rsp+E8h] [rbp-20h]
  __m128i v18; // [rsp+F8h] [rbp-10h]
  __m128i v19; // [rsp+108h] [rbp+0h]
  __m128i v20; // [rsp+118h] [rbp+10h]
  __m128i v21; // [rsp+128h] [rbp+20h]
  __m128i v22; // [rsp+138h] [rbp+30h]
  __m128i v23; // [rsp+148h] [rbp+40h]
  __m128i v24; // [rsp+158h] [rbp+50h]
  __m128i v25; // [rsp+168h] [rbp+60h]
  __int64 v26; // [rsp+178h] [rbp+70h]
  int v27; // [rsp+180h] [rbp+78h]

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 120) )
  {
    v3 = &si128.m128i_u32[1];
    v4 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_18063AB80);
    v7 = _mm_load_si128((const __m128i *)&xmmword_18063AB70);
    v6 = _mm_load_si128((const __m128i *)&xmmword_18063AAB0);
    v9 = _mm_load_si128((const __m128i *)&xmmword_18063AA50);
    v8 = _mm_load_si128((const __m128i *)&xmmword_18063AB20);
    v11 = _mm_load_si128((const __m128i *)&xmmword_18063AB00);
    v10 = _mm_load_si128((const __m128i *)&xmmword_18063AB90);
    v13 = _mm_load_si128((const __m128i *)&xmmword_18063AB50);
    v12 = _mm_load_si128((const __m128i *)&xmmword_18063AA90);
    v15 = _mm_load_si128((const __m128i *)&xmmword_18063AAA0);
    v14 = _mm_load_si128((const __m128i *)&xmmword_18063AB60);
    v17 = _mm_load_si128((const __m128i *)&xmmword_18063AAE0);
    v16 = _mm_load_si128((const __m128i *)&xmmword_18063AB40);
    v19 = _mm_load_si128((const __m128i *)&xmmword_18063AB10);
    v18 = _mm_load_si128((const __m128i *)&xmmword_18063AA80);
    v21 = _mm_load_si128((const __m128i *)&xmmword_18063AA70);
    v20 = _mm_load_si128((const __m128i *)&xmmword_18063AB30);
    v23 = _mm_load_si128((const __m128i *)&xmmword_18063AAC0);
    v22 = _mm_load_si128((const __m128i *)&xmmword_18063AAF0);
    v25 = _mm_load_si128((const __m128i *)&xmmword_18063AAD0);
    v24 = _mm_load_si128((const __m128i *)&xmmword_18063AA60);
    v26 = 0x3F0000001ELL;
    v27 = 24;
    do
    {
      if ( (int)result < 0 )
        break;
      result = sub_18007C720(
                 a1,
                 *(v3 - 1),
                 *v3,
                 v3[1],
                 si128.m128i_i64[0],
                 si128.m128i_i64[1],
                 v6.m128i_i64[0],
                 v6.m128i_i64[1],
                 v7.m128i_i64[0],
                 v7.m128i_i64[1],
                 v8.m128i_i64[0],
                 v8.m128i_i64[1],
                 v9.m128i_i64[0],
                 v9.m128i_i64[1],
                 v10.m128i_i64[0],
                 v10.m128i_i64[1],
                 v11.m128i_i64[0],
                 v11.m128i_i64[1],
                 v12.m128i_i64[0],
                 v12.m128i_i64[1],
                 v13.m128i_i64[0],
                 v13.m128i_i64[1],
                 v14.m128i_i64[0],
                 v14.m128i_i64[1],
                 v15.m128i_i64[0],
                 v15.m128i_i64[1],
                 v16.m128i_i64[0],
                 v16.m128i_i64[1],
                 v17.m128i_i64[0],
                 v17.m128i_i64[1],
                 v18.m128i_i64[0],
                 v18.m128i_i64[1],
                 v19.m128i_i64[0],
                 v19.m128i_i64[1],
                 v20.m128i_i64[0],
                 v20.m128i_i64[1],
                 v21.m128i_i64[0],
                 v21.m128i_i64[1],
                 v22.m128i_i64[0],
                 v22.m128i_i64[1],
                 v23.m128i_i64[0],
                 v23.m128i_i64[1],
                 v24.m128i_i64[0],
                 v24.m128i_i64[1],
                 v25.m128i_i64[0],
                 v25.m128i_i64[1],
                 v26,
                 v27);
      ++v4;
      v3 += 3;
    }
    while ( (unsigned __int64)v4 < 0x1D );
  }
  return result;
}
