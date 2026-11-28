/*
 * XREFs of sub_1800AB740 @ 0x1800AB740
 * Callers:
 *     sub_1800AD9B0 @ 0x1800AD9B0 (sub_1800AD9B0.c)
 * Callees:
 *     sub_1800A9460 @ 0x1800A9460 (sub_1800A9460.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AB740(__int64 a1, __m128i *a2, __m128i *a3)
{
  __int64 v3; // rbx
  __m128i v4; // xmm1
  __int64 v5; // r8
  unsigned __int64 v6; // rcx
  __m128i v7; // xmm1
  __int64 v8; // rdx
  __int128 v9; // xmm2
  __int128 v10; // xmm1
  __int64 (__fastcall *v11)(__int64, __int64, __int64); // rdi
  int v12; // eax
  unsigned int v13; // ebx
  __int128 v15; // [rsp+20h] [rbp-20h] BYREF
  __int128 v16; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 56);
  v4 = *a3;
  v5 = a3->m128i_i64[0];
  v6 = _mm_srli_si128(v4, 8).m128i_u64[0];
  v7 = *a2;
  v8 = a2->m128i_i64[0];
  v7.m128i_i64[0] = _mm_srli_si128(v7, 8).m128i_u64[0];
  *(float *)&v15 = (float)(int)v5;
  *((float *)&v15 + 1) = (float)SHIDWORD(v5);
  *((float *)&v15 + 2) = (float)((int)v6 - v5);
  *((float *)&v15 + 3) = (float)(HIDWORD(v6) - HIDWORD(v5));
  v9 = v15;
  *(float *)&v15 = (float)(int)v8;
  *((float *)&v15 + 1) = (float)SHIDWORD(v8);
  *((float *)&v15 + 2) = (float)(v7.m128i_i32[0] - v8);
  *((float *)&v15 + 3) = (float)(v7.m128i_i32[1] - HIDWORD(v8));
  v10 = v15;
  v15 = v9;
  v16 = v10;
  v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v3 + 64LL);
  if ( v11 == sub_1800A9460 )
    v12 = sub_1800A9460(v3, (__int64)&v16, (__int64)&v15);
  else
    v12 = v11(v3, (__int64)&v16, (__int64)&v15);
  v13 = v12;
  if ( v12 < 0 )
    sub_1800E45D0(retaddr, 739LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v12);
  return v13;
}
