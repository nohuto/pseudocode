/*
 * XREFs of sub_1805959D8 @ 0x1805959D8
 * Callers:
 *     sub_180595578 @ 0x180595578 (sub_180595578.c)
 *     sub_180595688 @ 0x180595688 (sub_180595688.c)
 * Callees:
 *     <none>
 */

__m128i *__fastcall sub_1805959D8(__m128i *a1, __int32 *a2, tagRECT *a3)
{
  tagRECT v3; // xmm0
  __int32 v6; // edx
  __int32 v7; // r8d
  int v8; // r8d
  int v9; // edx
  __int32 v10; // edx
  __int32 v11; // edx
  __int32 v12; // r8d
  __int32 v13; // r8d
  tagRECT v14; // xmm1
  int v15; // r8d
  __int32 v16; // r8d
  __int32 v17; // edx
  tagRECT rc; // [rsp+20h] [rbp-10h] BYREF

  v3 = *a3;
  v6 = *a2;
  *a1 = *(__m128i *)a3;
  if ( a1->m128i_i32[0] >= v6 )
  {
    v10 = a2[2];
    if ( a1->m128i_i32[2] <= v10 )
      goto LABEL_6;
    v11 = v10 - a1->m128i_i32[2];
    v12 = a1->m128i_i32[1];
    rc = v3;
    v8 = v12 - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v3, 4));
    v9 = a1->m128i_i32[0] + v11 - _mm_cvtsi128_si32((__m128i)v3);
  }
  else
  {
    v7 = a1->m128i_i32[1];
    rc = v3;
    v8 = v7 - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v3, 4));
    v9 = v6 - _mm_cvtsi128_si32((__m128i)v3);
  }
  OffsetRect(&rc, v9, v8);
  *(tagRECT *)a1 = rc;
LABEL_6:
  v13 = a2[1];
  if ( a1->m128i_i32[1] < v13 )
  {
    v14 = (tagRECT)*a1;
    v15 = v13 - _mm_cvtsi128_si32(_mm_srli_si128(*a1, 4));
LABEL_10:
    v17 = a1->m128i_i32[0];
    rc = v14;
    OffsetRect(&rc, v17 - _mm_cvtsi128_si32((__m128i)v14), v15);
    *(tagRECT *)a1 = rc;
    return a1;
  }
  v16 = a2[3];
  if ( a1->m128i_i32[3] > v16 )
  {
    v14 = (tagRECT)*a1;
    v15 = a1->m128i_i32[1] + v16 - a1->m128i_i32[3] - _mm_cvtsi128_si32(_mm_srli_si128(*a1, 4));
    goto LABEL_10;
  }
  return a1;
}
