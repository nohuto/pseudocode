/*
 * XREFs of sub_18033DC24 @ 0x18033DC24
 * Callers:
 *     sub_18033DB0C @ 0x18033DB0C (sub_18033DB0C.c)
 *     sub_18033DFCC @ 0x18033DFCC (sub_18033DFCC.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__m128i *__fastcall sub_18033DC24(__int64 a1, __m128i *a2, unsigned int a3, __int32 *a4)
{
  __int64 v4; // rdi
  __m128i v7; // xmm1
  int v8; // edx
  __m128i v9; // xmm0
  __int32 v10; // eax
  __m128i v11; // xmm1
  int v12; // eax
  int v13; // ecx
  int v14; // edx
  int v15; // ecx
  __m128i *result; // rax
  __m128i v17; // [rsp+30h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a1 + 128);
  v17 = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __m128i *))(*(_QWORD *)v4 + 32LL))(
    v4,
    a3,
    0LL,
    0LL,
    0LL,
    &v17);
  v7 = _mm_load_si128(&v17);
  v8 = _mm_cvtsi128_si32(v7);
  v17 = v7;
  v9 = _mm_srli_si128(v7, 8);
  v10 = v8;
  v11 = _mm_srli_si128(v7, 4);
  if ( *a4 > v8 )
    v10 = *a4;
  v17.m128i_i32[0] = v10;
  v12 = _mm_cvtsi128_si32(v9);
  v13 = _mm_cvtsi128_si32(v11);
  if ( a4[1] < v12 )
    v12 = a4[1];
  v14 = -v8;
  v17.m128i_i32[2] = v12;
  v15 = -v13;
  result = a2;
  *a2 = v17;
  a2->m128i_i32[0] += v14;
  a2->m128i_i32[2] += v14;
  a2->m128i_i32[3] += v15;
  a2->m128i_i32[1] += v15;
  return result;
}
