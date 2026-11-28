/*
 * XREFs of sub_180287BA0 @ 0x180287BA0
 * Callers:
 *     sub_180289B28 @ 0x180289B28 (sub_180289B28.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802879D0 @ 0x1802879D0 (sub_1802879D0.c)
 *     sub_1802880CC @ 0x1802880CC (sub_1802880CC.c)
 *     sub_18028C4DC @ 0x18028C4DC (sub_18028C4DC.c)
 */

__int64 __fastcall sub_180287BA0(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  __int64 result; // rax
  __int64 v9; // rsi
  int v10; // r12d
  int v11; // r13d
  __int64 v12; // rdi
  unsigned int v13; // esi
  __m128i *v14; // rax
  __m128i v15; // xmm6
  unsigned __int64 v16; // rax
  int v17; // ebx
  unsigned __int64 v18; // xmm0_8
  __int32 v19; // edx
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // r10d
  __m128i *v24; // rax
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // xmm0_8
  __int32 v27; // edx
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // rcx
  int v30; // r9d
  unsigned int v31; // r10d
  int v32; // r11d
  __int32 v33; // eax
  int v34; // eax
  unsigned int v35; // edi
  __m128i v36; // xmm0
  bool v37; // r14
  __m128i v38; // [rsp+28h] [rbp-79h] BYREF
  int v39; // [rsp+38h] [rbp-69h] BYREF
  __int64 v40; // [rsp+40h] [rbp-61h] BYREF
  __m128i v41; // [rsp+48h] [rbp-59h] BYREF
  __int128 v42; // [rsp+58h] [rbp-49h] BYREF
  int v43; // [rsp+68h] [rbp-39h]
  __int64 v44; // [rsp+70h] [rbp-31h] BYREF
  int v45; // [rsp+78h] [rbp-29h]
  int v46; // [rsp+7Ch] [rbp-25h]
  __int64 v47; // [rsp+80h] [rbp-21h] BYREF
  int v48; // [rsp+88h] [rbp-19h]
  int v49; // [rsp+8Ch] [rbp-15h]
  __int128 v50; // [rsp+90h] [rbp-11h] BYREF
  __int128 v51; // [rsp+A0h] [rbp-1h]
  _UNKNOWN *retaddr; // [rsp+100h] [rbp+5Fh]

  v47 = a2;
  v44 = a1;
  *(_QWORD *)&v51 = 0LL;
  BYTE8(v51) = 0;
  *(_OWORD *)a3 = 0LL;
  HIDWORD(v51) = 100;
  v43 = 100;
  v42 = 0LL;
  *(_OWORD *)(a3 + 16) = v51;
  v5 = sub_18028C4DC(a2, &v42);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 213;
LABEL_3:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v5);
    return v6;
  }
  v9 = *(_QWORD *)(a1 + 24);
  v10 = DWORD2(v42);
  v11 = v42;
  v40 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 112LL))(
         v9,
         (unsigned int)(DWORD2(v42) - v42),
         &v40);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 217;
    goto LABEL_3;
  }
  v12 = v47;
  *(_QWORD *)&v51 = 0LL;
  v50 = 0LL;
  BYTE8(v51) = 0;
  HIDWORD(v51) = 100;
  v5 = sub_1802879D0(v44, v47, (__int64)&v50);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 222;
    goto LABEL_3;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 360LL))(v12, &v39);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 225;
    goto LABEL_3;
  }
  v13 = DWORD1(v50);
  v49 = DWORD1(v50) + HIDWORD(v40);
  v46 = DWORD1(v50) + HIDWORD(v40);
  v48 = v50 + v40;
  LODWORD(v44) = DWORD2(v50) - v40;
  v45 = DWORD2(v50);
  v14 = (__m128i *)&v47;
  LODWORD(v47) = v50;
  if ( !v39 )
    v14 = (__m128i *)&v44;
  HIDWORD(v47) = DWORD1(v50);
  HIDWORD(v44) = DWORD1(v50);
  v15 = *v14;
  v16 = v14->m128i_i64[0];
  v41 = v15;
  v17 = 2 - (v39 != 0);
  v18 = _mm_srli_si128(v15, 8).m128i_u64[0];
  v19 = v18;
  v20 = HIDWORD(v18);
  if ( SHIDWORD(v42) > SHIDWORD(v18) )
    LODWORD(v20) = HIDWORD(v42);
  v38.m128i_i32[3] = v20;
  if ( v10 > (int)v18 )
    v19 = v10;
  v21 = HIDWORD(v16);
  v38.m128i_i32[2] = v19;
  if ( SDWORD1(v42) < SHIDWORD(v16) )
    LODWORD(v21) = DWORD1(v42);
  v38.m128i_i32[1] = v21;
  if ( v11 < (int)v16 )
    LODWORD(v16) = v11;
  v38.m128i_i32[0] = v16;
  if ( !sub_1801380D4(&v38, &v42) )
  {
    v24 = (__m128i *)&v44;
    if ( !v39 )
      v24 = (__m128i *)&v47;
    v15 = *v24;
    v17 = (v39 != 0) + 1;
    v25 = v24->m128i_i64[0];
    v41 = v15;
    v26 = _mm_srli_si128(v15, 8).m128i_u64[0];
    v27 = v26;
    v28 = HIDWORD(v26);
    if ( SHIDWORD(v42) > SHIDWORD(v26) )
      LODWORD(v28) = HIDWORD(v42);
    v38.m128i_i32[3] = v28;
    if ( v10 > (int)v26 )
      v27 = v10;
    v29 = HIDWORD(v25);
    v38.m128i_i32[2] = v27;
    if ( v23 < SHIDWORD(v25) )
      LODWORD(v29) = v23;
    v38.m128i_i32[1] = v29;
    if ( v11 < (int)v25 )
      LODWORD(v25) = v11;
    v38.m128i_i32[0] = v25;
    if ( !sub_1801380D4(&v38, &v42) )
    {
      if ( v30 - v11 > v10 - DWORD2(v50) )
      {
        *(__int64 *)((char *)v38.m128i_i64 + 4) = __PAIR64__(v10, v13);
        v38.m128i_i32[0] = v10 - v32;
        v17 = 2;
        v33 = HIDWORD(v50);
      }
      else
      {
        v38.m128i_i64[0] = __PAIR64__(v31, v11);
        v38.m128i_i32[2] = v32 + v11;
        v17 = 1;
        v33 = v31 + HIDWORD(v40);
      }
      v38.m128i_i32[3] = v33;
      v15 = v38;
      v41 = v38;
    }
  }
  v38 = v15;
  v34 = ((__int64 (__fastcall *)(__int64, __int64, __m128i *, __m128i *))sub_1802880CC)(v22, v12, &v38, &v41);
  v35 = v34;
  if ( v34 >= 0 )
  {
    v36 = v41;
    v37 = v39 != 0;
    *(_DWORD *)(a3 + 28) = v43;
    result = 0LL;
    *(_BYTE *)(a3 + 24) = v37;
    *(_DWORD *)(a3 + 16) = 1;
    *(__m128i *)a3 = v36;
    *(_DWORD *)(a3 + 20) = v17;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 265, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v34);
    return v35;
  }
  return result;
}
