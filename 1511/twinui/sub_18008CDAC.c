/*
 * XREFs of sub_18008CDAC @ 0x18008CDAC
 * Callers:
 *     sub_18008D6F0 @ 0x18008D6F0 (sub_18008D6F0.c)
 *     sub_18008D990 @ 0x18008D990 (sub_18008D990.c)
 * Callees:
 *     sub_18002ACB0 @ 0x18002ACB0 (sub_18002ACB0.c)
 *     sub_18002BCF0 @ 0x18002BCF0 (sub_18002BCF0.c)
 *     sub_180037600 @ 0x180037600 (sub_180037600.c)
 *     sub_18006A960 @ 0x18006A960 (sub_18006A960.c)
 *     sub_180079BC0 @ 0x180079BC0 (sub_180079BC0.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_18008C28C @ 0x18008C28C (sub_18008C28C.c)
 *     sub_18008D0D0 @ 0x18008D0D0 (sub_18008D0D0.c)
 *     sub_18008D8B0 @ 0x18008D8B0 (sub_18008D8B0.c)
 *     sub_1800902C0 @ 0x1800902C0 (sub_1800902C0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008CDAC(__int64 a1)
{
  double v1; // xmm0_8
  __int64 v2; // r14
  double (__fastcall *v4)(__int64); // rbx
  DOUBLE v5; // xmm6_8
  int *(__fastcall *v6)(__int64, int *); // rdi
  __int64 v7; // rax
  _QWORD *(__fastcall *v8)(__int64, volatile signed __int32 **); // rbx
  _QWORD *v9; // rax
  int v10; // eax
  char v11; // r15
  volatile signed __int32 *v12; // rbx
  __int64 (__fastcall *v13)(volatile signed __int32 *); // rdi
  __int64 (__fastcall *v14)(__int64, unsigned int *, unsigned int, __int64); // rdi
  _QWORD *(__fastcall *v15)(__int64, volatile signed __int32 **); // rbx
  _QWORD *v16; // rax
  int v17; // eax
  char v18; // r15
  volatile signed __int32 *v19; // rdi
  __int64 (__fastcall *v20)(__int64, unsigned int *, unsigned int, __int64); // rdi
  double (__fastcall *v21)(__int64); // rbx
  __int64 v22; // r8
  char v24[8]; // [rsp+30h] [rbp-50h] BYREF
  volatile signed __int32 *v25; // [rsp+38h] [rbp-48h] BYREF
  __m128i v26; // [rsp+40h] [rbp-40h] BYREF
  __m128i v27; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  LODWORD(v25) = 0;
  v2 = a1 + 200;
  v4 = *(double (__fastcall **)(__int64))(*(_QWORD *)(a1 + 200) + 56LL);
  if ( v4 == sub_18008D8B0 )
    v1 = sub_18008D8B0(a1 + 200);
  else
    v4(a1 + 200);
  v5 = v1;
  v6 = *(int *(__fastcall **)(__int64, int *))(**(_QWORD **)(a1 + 240) + 32LL);
  if ( (char *)v6 == (char *)sub_1800902C0 )
  {
    sub_1800902C0(*(_QWORD *)(a1 + 240), &v27);
  }
  else if ( v6 == sub_180037600 )
  {
    sub_180037600(*(_QWORD *)(a1 + 240), v27.m128i_i32);
  }
  else
  {
    v6(*(_QWORD *)(a1 + 240), v27.m128i_i32);
  }
  v7 = *(_QWORD *)a1;
  v24[0] = 1;
  v8 = *(_QWORD *(__fastcall **)(__int64, volatile signed __int32 **))(v7 + 384);
  if ( (char *)v8 == (char *)sub_18006A960 )
    v9 = sub_18006A960(a1, &v25);
  else
    v9 = v8(a1, &v25);
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __m128i *, char *))(*(_QWORD *)*v9 + 64LL))(
          *v9,
          2LL,
          a1,
          &v27,
          v24);
  if ( v10 < 0 )
  {
    sub_180145174(retaddr, 366LL, "shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp", (unsigned int)v10);
    goto LABEL_9;
  }
  if ( v24[0] )
  {
LABEL_9:
    v11 = 1;
    goto LABEL_10;
  }
  v11 = 0;
LABEL_10:
  v12 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    v13 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL);
    if ( v13 == sub_18002BCF0 )
    {
      sub_18002BCF0(v12);
    }
    else if ( v13 == sub_18002ACB0 )
    {
      sub_18002ACB0(v12);
    }
    else
    {
      v13(v12);
    }
  }
  if ( v11 )
  {
    v14 = *(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int, __int64))(**(_QWORD **)(a1 + 224) + 40LL);
    if ( v14 == sub_180079BC0 )
      sub_180079BC0(*(_QWORD *)(a1 + 224), (unsigned int *)&v27, 0, 0LL);
    else
      v14(*(_QWORD *)(a1 + 224), (unsigned int *)&v27, 0, 0LL);
  }
  if ( *(_QWORD *)(a1 + 232) )
  {
    v1 = *(double *)v27.m128i_i64;
    v26 = v27;
    v26.m128i_i32[0] = _mm_cvtsi128_si32(v27) - *(_DWORD *)(a1 + 264);
    v26.m128i_i32[1] = v27.m128i_i32[1] - *(_DWORD *)(a1 + 272);
    v26.m128i_i32[2] = *(_DWORD *)(a1 + 268) + v27.m128i_i32[2];
    v26.m128i_i32[3] = *(_DWORD *)(a1 + 276) + v27.m128i_i32[3];
    v15 = *(_QWORD *(__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)a1 + 384LL);
    if ( (char *)v15 == (char *)sub_18006A960 )
      v16 = sub_18006A960(a1, &v25);
    else
      v16 = v15(a1, &v25);
    v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __m128i *, char *))(*(_QWORD *)*v16 + 56LL))(
            *v16,
            4LL,
            a1,
            &v26,
            v24);
    if ( v17 < 0 )
    {
      sub_180145174(retaddr, 381LL, "shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp", (unsigned int)v17);
    }
    else if ( !v24[0] )
    {
      v18 = 0;
      goto LABEL_23;
    }
    v18 = 1;
LABEL_23:
    v19 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    if ( v18 )
    {
      v20 = *(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int, __int64))(**(_QWORD **)(a1 + 232) + 24LL);
      if ( v20 == sub_18007A000 )
        sub_18007A000(*(_QWORD *)(a1 + 232), (unsigned int *)&v26, 0, 0LL);
      else
        v20(*(_QWORD *)(a1 + 232), (unsigned int *)&v26, 0, 0LL);
    }
  }
  v21 = *(double (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL);
  if ( v21 == sub_18008D8B0 )
    v1 = sub_18008D8B0(v2);
  else
    v21(v2);
  sub_18008C28C(a1, 30056, v5, v1);
  LOBYTE(v22) = 1;
  return sub_18008D0D0(a1, *(unsigned int *)(a1 + 248), v22);
}
