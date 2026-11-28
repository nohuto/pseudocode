/*
 * XREFs of sub_180058630 @ 0x180058630
 * Callers:
 *     sub_180058B7C @ 0x180058B7C (sub_180058B7C.c)
 * Callees:
 *     sub_180056390 @ 0x180056390 (sub_180056390.c)
 *     sub_1800586E4 @ 0x1800586E4 (sub_1800586E4.c)
 */

__int64 __fastcall sub_180058630(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __m128 v7; // xmm1
  __m128i *v8; // rax
  __m128i v10; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v11[3]; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+48h] [rbp-10h]
  int v13; // [rsp+70h] [rbp+18h] BYREF

  v13 = 100;
  SHCORE_244(a1, &v13);
  if ( a3 )
  {
    if ( a3 == 1 )
      v7 = (__m128)0x441AC000u;
    else
      v7 = (__m128)0x441B0000u;
  }
  else
  {
    v7 = (__m128)0x43F98000u;
  }
  v11[0] = off_18060E440;
  v11[1] = _mm_unpacklo_ps(v7, (__m128)0x43960000u).m128_u64[0];
  v10.m128i_i64[0] = 0LL;
  v11[2] = 0LL;
  v12 = v13;
  v8 = sub_180056390(v11, &v10);
  return sub_1800586E4(a2, v8, a4);
}
