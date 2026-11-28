/*
 * XREFs of sub_18008DEF0 @ 0x18008DEF0
 * Callers:
 *     sub_180037890 @ 0x180037890 (sub_180037890.c)
 *     sub_18008EC50 @ 0x18008EC50 (sub_18008EC50.c)
 * Callees:
 *     sub_180037600 @ 0x180037600 (sub_180037600.c)
 *     sub_180038080 @ 0x180038080 (sub_180038080.c)
 *     sub_18008CC20 @ 0x18008CC20 (sub_18008CC20.c)
 *     sub_18008D0D0 @ 0x18008D0D0 (sub_18008D0D0.c)
 *     sub_18008DB00 @ 0x18008DB00 (sub_18008DB00.c)
 *     sub_18008E1A0 @ 0x18008E1A0 (sub_18008E1A0.c)
 *     sub_1800DA700 @ 0x1800DA700 (sub_1800DA700.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008DEF0(_DWORD *a1, int *a2)
{
  __int64 (__fastcall *v4)(_DWORD *); // rdi
  char v5; // al
  __int64 (__fastcall *v6)(); // rdi
  __int64 (__fastcall *v7)(int *, tagRECT *); // rsi
  __int64 v8; // rax
  __m128i *v9; // r15
  _DWORD *v10; // rsi
  _QWORD *(__fastcall *v11)(__int64, __int64 *); // rbx
  _DWORD *v12; // rax
  __m128i v13; // xmm0
  int v14; // edx
  int v15; // ecx
  __int32 *v16; // rax
  __int64 v17; // rbx
  _OWORD *v18; // r15
  int *(__fastcall *v19)(__int64, int *); // r12
  tagRECT *v20; // rcx
  __m128i v21; // xmm0
  int v22; // edx
  int v23; // eax
  int v24; // ecx
  __int32 v25; // eax
  int v26; // edx
  int v27; // eax
  _QWORD *v28; // r8
  __int64 result; // rax
  int v30; // edx
  int *v31; // rax
  __int64 v32; // rax
  __int32 v33; // [rsp+20h] [rbp-50h] BYREF
  __int32 v34; // [rsp+24h] [rbp-4Ch]
  __int64 v35; // [rsp+28h] [rbp-48h] BYREF
  __m128i v36; // [rsp+30h] [rbp-40h] BYREF
  __m128i v37; // [rsp+40h] [rbp-30h] BYREF
  tagRECT v38; // [rsp+50h] [rbp-20h] BYREF

  v4 = *(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 96LL);
  if ( (char *)v4 == (char *)sub_18008E1A0 )
    v5 = sub_18008E1A0(a1);
  else
    v5 = v4(a1);
  v6 = sub_1800DA6E0;
  if ( v5 )
    v6 = (__int64 (__fastcall *)())sub_1800DA700;
  v7 = *(__int64 (__fastcall **)(int *, tagRECT *))(*(_QWORD *)a2 + 96LL);
  if ( (char *)v7 == (char *)sub_18008CC20 )
  {
    v8 = sub_18008CC20((__int64)a2, (__int64)&v38);
  }
  else if ( (char *)v7 == (char *)sub_180038080 )
  {
    v8 = (__int64)sub_180038080(a2, &v38);
  }
  else
  {
    v8 = v7(a2, &v38);
  }
  v9 = (__m128i *)v8;
  v10 = a1 - 50;
  v11 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*((_QWORD *)a1 - 25) + 120LL);
  if ( v11 == sub_18008DB00 )
    v12 = sub_18008DB00((__int64)(a1 - 50), &v35);
  else
    v12 = (_DWORD *)v11((__int64)(a1 - 50), &v35);
  v13 = *v9;
  v36 = v13;
  v14 = -v12[1];
  v15 = -*v12;
  v36.m128i_i32[2] = v13.m128i_i32[2] - *v12;
  v36.m128i_i32[0] = v15 + _mm_cvtsi128_si32(v13);
  v36.m128i_i32[1] = v14 + v13.m128i_i32[1];
  v36.m128i_i32[3] = v14 + v13.m128i_i32[3];
  if ( v6 == sub_1800DA6E0 )
  {
    v34 = v14 + v13.m128i_i32[3];
    v16 = &v33;
    v33 = v14 + v13.m128i_i32[1];
  }
  else if ( (char *)v6 == (char *)sub_1800DA700 )
  {
    v16 = (__int32 *)sub_1800DA700(&v36, &v33);
  }
  else
  {
    v16 = (__int32 *)((__int64 (__fastcall *)(__m128i *, __int32 *))v6)(&v36, &v33);
  }
  v17 = *(_QWORD *)v16;
  v18 = (_OWORD *)*((_QWORD *)v10 + 30);
  v36.m128i_i64[0] = *(_QWORD *)v16;
  v19 = *(int *(__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 32LL);
  if ( (char *)v19 == (char *)sub_1800902C0 )
  {
    v20 = &v38;
    v38 = (tagRECT)v18[34];
  }
  else
  {
    if ( v19 == sub_180037600 )
      v31 = sub_180037600((__int64)v18, &v38.left);
    else
      v31 = v19((__int64)v18, &v38.left);
    v20 = (tagRECT *)v31;
  }
  v22 = v10[12];
  v23 = -v10[13];
  v37 = *(__m128i *)v20;
  v21 = v37;
  HIDWORD(v35) = v23;
  LODWORD(v35) = -v22;
  v37.m128i_i32[2] += v22;
  v24 = -v23;
  v25 = v22 + _mm_cvtsi128_si32(v21);
  v26 = v24 + v37.m128i_i32[1];
  v37.m128i_i32[0] = v25;
  v27 = v24 + v37.m128i_i32[3];
  v37.m128i_i32[1] += v24;
  v37.m128i_i32[3] += v24;
  if ( v6 == sub_1800DA6E0 )
  {
    v33 = v26;
    v28 = &v33;
    v34 = v27;
  }
  else
  {
    if ( (char *)v6 == (char *)sub_1800DA700 )
      v32 = sub_1800DA700(&v37, &v33);
    else
      v32 = ((__int64 (__fastcall *)(__m128i *, __int32 *))v6)(&v37, &v33);
    v28 = (_QWORD *)v32;
  }
  if ( (int)v17 < *(_DWORD *)v28 || (result = HIDWORD(*v28), v36.m128i_i32[1] > (int)result) )
  {
    result = HIDWORD(*v28);
    if ( v36.m128i_i32[1] <= (int)result )
    {
      if ( (int)v17 >= *(_DWORD *)v28 )
        return result;
      v30 = *(_DWORD *)v28 + a1[12] - v17;
    }
    else
    {
      v30 = result + a1[12] - v36.m128i_i32[1];
    }
    return sub_18008D0D0((__int64)(a1 - 50), v30, 0);
  }
  return result;
}
