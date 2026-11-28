/*
 * XREFs of sub_180595FA4 @ 0x180595FA4
 * Callers:
 *     sub_180594E1C @ 0x180594E1C (sub_180594E1C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180595FA4(__int64 a1, __int64 a2, int *a3, __int64 *a4)
{
  __int64 v5; // rdi
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rdi
  char v11; // r15
  int v12; // eax
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // rdi
  int v16; // eax
  int v17; // edx
  __int64 v18; // rdi
  __int64 v19; // rdi
  float v20; // xmm0_4
  __m128i v21; // xmm1
  __int64 v22; // rax
  __int64 v24; // [rsp+30h] [rbp-39h] BYREF
  __int64 v25; // [rsp+38h] [rbp-31h] BYREF
  __int64 v26; // [rsp+40h] [rbp-29h] BYREF
  __int64 v27; // [rsp+48h] [rbp-21h] BYREF
  int v28; // [rsp+50h] [rbp-19h] BYREF
  int v29; // [rsp+54h] [rbp-15h]
  __int64 v30; // [rsp+58h] [rbp-11h]
  __int128 v31; // [rsp+60h] [rbp-9h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  v30 = a2;
  *a4 = 0LL;
  v5 = *(_QWORD *)(a1 + 16);
  v25 = 0LL;
  sub_1800CA7D0(&v25);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 56LL))(v5, &v25);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 16);
    v24 = 0LL;
    sub_1800CA7D0(&v24);
    v11 = 1;
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, __int64 *))(*(_QWORD *)v10 + 64LL))(
            v10,
            (unsigned int)*a3,
            (unsigned int)a3[1],
            87LL,
            1,
            &v24);
    v9 = v12;
    if ( v12 < 0 )
    {
      sub_1800E45D0((int)retaddr, 129, (int)"shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp", v12);
LABEL_16:
      sub_1800CA7D0(&v24);
      goto LABEL_17;
    }
    v26 = 0LL;
    v13 = v24;
    sub_180008184(&v26);
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *, int *))(*(_QWORD *)v13 + 24LL))(
            v13,
            0LL,
            &unk_1806DA8D0,
            &v26,
            &v28);
    v9 = v14;
    if ( v14 < 0 )
    {
      sub_1800E45D0((int)retaddr, 134, (int)"shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp", v14);
LABEL_15:
      sub_180008184(&v26);
      goto LABEL_16;
    }
    v27 = 0LL;
    v15 = *(_QWORD *)(a1 + 8);
    sub_180008184(&v27);
    v16 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 496LL))(v15, v26, 0LL, &v27);
    v9 = v16;
    if ( v16 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8) + 592LL))(*(_QWORD *)(a1 + 8), v27);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 384LL))(*(_QWORD *)(a1 + 8));
      v18 = *(_QWORD *)(a1 + 8);
      v31 = 0uLL;
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v18 + 376LL))(v18, &v31);
      v19 = *(_QWORD *)(a1 + 8);
      v20 = (float)*a3;
      *(float *)&v31 = (float)v28;
      v21 = _mm_cvtsi32_si128(a3[1]);
      *((float *)&v31 + 2) = v20 + (float)v28;
      *((float *)&v31 + 1) = (float)v29;
      *((float *)&v31 + 3) = _mm_cvtepi32_ps(v21).m128_f32[0] + (float)v29;
      (*(void (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v19 + 208LL))(v19, v30, &v31);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 392LL))(*(_QWORD *)(a1 + 8), 0LL, 0LL);
      v11 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 32LL))(v24);
      v16 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 120LL))(v25, v24);
      v9 = v16;
      if ( v16 >= 0 )
      {
        v22 = v25;
        v25 = 0LL;
        v9 = 0;
        *a4 = v22;
LABEL_13:
        sub_180008184(&v27);
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 32LL))(v24);
        goto LABEL_15;
      }
      v17 = 153;
    }
    else
    {
      v17 = 139;
    }
    sub_1800E45D0((int)retaddr, v17, (int)"shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp", v16);
    goto LABEL_13;
  }
  sub_1800E45D0((int)retaddr, 124, (int)"shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp", v8);
LABEL_17:
  sub_1800CA7D0(&v25);
  return v9;
}
