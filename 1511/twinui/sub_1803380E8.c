/*
 * XREFs of sub_1803380E8 @ 0x1803380E8
 * Callers:
 *     sub_180336988 @ 0x180336988 (sub_180336988.c)
 *     sub_180337AA8 @ 0x180337AA8 (sub_180337AA8.c)
 * Callees:
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802CC43C @ 0x1802CC43C (sub_1802CC43C.c)
 */

char __fastcall sub_1803380E8(__int64 a1)
{
  __int64 v1; // rdi
  __m128i v3; // xmm7
  __m128i *v4; // rbx
  char result; // al
  __m128i v6; // xmm6
  unsigned __int64 v7; // xmm0_8
  int v8; // eax
  __m128i v9; // [rsp+28h] [rbp-59h] BYREF
  _DWORD v10[36]; // [rsp+38h] [rbp-49h] BYREF
  unsigned int v11; // [rsp+E8h] [rbp+67h] BYREF
  int v12; // [rsp+ECh] [rbp+6Bh]
  unsigned int v13; // [rsp+F0h] [rbp+6Fh] BYREF
  int v14; // [rsp+F4h] [rbp+73h]

  v1 = *(_QWORD *)(a1 + 200);
  v3 = 0LL;
  v9 = 0LL;
  if ( v1 )
  {
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    if ( (*(int (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v1 + 240LL))(v1, &v11, &v13) >= 0 )
    {
      v9.m128i_i64[0] = 0LL;
      v9.m128i_i64[1] = __PAIR64__(v13, v11);
      v3 = _mm_loadu_si128(&v9);
    }
  }
  v4 = (__m128i *)(a1 + 252);
  result = sub_1801380D4((_DWORD *)(a1 + 252), &v9);
  if ( !result )
  {
    v6 = *v4;
    v10[0] = 30063;
    *v4 = v3;
    memset(&v10[2], 0, 0x30uLL);
    v10[14] = 30062;
    memset(&v10[16], 0, 0x30uLL);
    v7 = _mm_srli_si128(v6, 8).m128i_u64[0];
    LOWORD(v10[2]) = 3;
    LOWORD(v10[8]) = 3;
    v10[4] = v7 - v6.m128i_i32[0];
    v10[10] = *(_DWORD *)(a1 + 260) - *(_DWORD *)(a1 + 252);
    v8 = *(_DWORD *)(a1 + 264) - *(_DWORD *)(a1 + 256);
    LOWORD(v10[16]) = 3;
    v10[18] = HIDWORD(v7) - v6.m128i_i32[1];
    LOWORD(v10[22]) = 3;
    v10[24] = v8;
    return sub_1802CC43C((struct DirectUI::Element *)a1, v10, 2uLL);
  }
  return result;
}
