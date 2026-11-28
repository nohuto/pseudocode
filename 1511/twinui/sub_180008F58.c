/*
 * XREFs of sub_180008F58 @ 0x180008F58
 * Callers:
 *     sub_180008310 @ 0x180008310 (sub_180008310.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180008EC8 @ 0x180008EC8 (sub_180008EC8.c)
 *     sub_18005E6B4 @ 0x18005E6B4 (sub_18005E6B4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180008F58(__int64 a1, __int64 *a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v6; // edi
  __int128 *v7; // rax
  __int64 v8; // rcx
  float v9; // xmm6_4
  float v10; // xmm7_4
  __int128 v11; // xmm1
  int v12; // eax
  unsigned int v13; // edi
  int v14; // ecx
  float v15; // xmm7_4
  int v16; // eax
  int v17; // eax
  __int64 v18; // rax
  __m128i v19; // xmm6
  void (__fastcall *v20)(__int64 *, __int128 *, __int64); // rbx
  __int64 v21; // rax
  __int64 v22; // rax
  void (__fastcall *v23)(__int64 *, __int128 *, __int64); // rbx
  __int64 v25; // [rsp+38h] [rbp-79h] BYREF
  __int64 v26; // [rsp+40h] [rbp-71h] BYREF
  __int64 v27; // [rsp+48h] [rbp-69h] BYREF
  __int64 v28; // [rsp+50h] [rbp-61h]
  __int128 v29; // [rsp+58h] [rbp-59h] BYREF
  _DWORD v30[4]; // [rsp+68h] [rbp-49h] BYREF
  __int128 v31; // [rsp+78h] [rbp-39h] BYREF
  __int128 v32; // [rsp+88h] [rbp-29h] BYREF
  int v33; // [rsp+98h] [rbp-19h] BYREF
  __int128 v34; // [rsp+9Ch] [rbp-15h]
  int v35; // [rsp+ACh] [rbp-5h]
  __int128 v36; // [rsp+B0h] [rbp-1h]
  void *retaddr; // [rsp+110h] [rbp+5Fh]

  v3 = a3;
  v28 = a3;
  v6 = sub_180140BA4(171LL);
  v7 = sub_180008EC8(&v29, v6, 0.0);
  v8 = *(_QWORD *)a1 + 344LL;
  v31 = *v7;
  v9 = 1.0 - sub_18005E6B4(v8);
  v10 = 1.0 - (float)(v9 / (float)(1.0 - sub_18005E6B4(*(_QWORD *)a1 + 332LL)));
  v11 = *sub_180008EC8(&v29, v6, v10);
  v33 = 0;
  v26 = 0LL;
  v32 = v11;
  v35 = 1065353216;
  v36 = v11;
  v34 = v31;
  sub_180008184(&v26);
  v12 = (*(__int64 (__fastcall **)(__int64 *, int *, __int64))(*a2 + 72))(a2, &v33, 2LL);
  v13 = v12;
  if ( v12 < 0 )
  {
    sub_1800E45D0(retaddr, 919LL, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", (unsigned int)v12);
  }
  else
  {
    v14 = HIDWORD(v28) - *(_DWORD *)(*(_QWORD *)a1 + 352LL);
    v30[0] = 0;
    v30[1] = 0;
    v30[2] = 0;
    v27 = 0LL;
    v15 = (float)v14;
    *(float *)&v30[3] = (float)v14;
    sub_180008184(&v27);
    v16 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *, _QWORD, __int64, __int64 *))(*a2 + 80))(
            a2,
            v30,
            0LL,
            v26,
            &v27);
    v13 = v16;
    if ( v16 < 0 )
    {
      sub_1800E45D0(retaddr, 927LL, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", (unsigned int)v16);
    }
    else
    {
      v25 = 0LL;
      sub_180008184(&v25);
      v17 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD, __int64 *))(*a2 + 64))(a2, &v31, 0LL, &v25);
      v13 = v17;
      if ( v17 < 0 )
      {
        sub_1800E45D0(retaddr, 930LL, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", (unsigned int)v17);
      }
      else
      {
        v18 = *a2;
        *(_QWORD *)&v29 = 0LL;
        v19 = _mm_cvtsi32_si128(v3);
        v20 = *(void (__fastcall **)(__int64 *, __int128 *, __int64))(v18 + 136);
        v19.m128i_i32[0] = _mm_cvtepi32_ps(v19).m128_u32[0];
        *((_QWORD *)&v29 + 1) = v19.m128i_u32[0];
        v20(a2, &v29, v25);
        v21 = *a2;
        *(_QWORD *)&v29 = 0LL;
        *((_QWORD *)&v29 + 1) = __PAIR64__(LODWORD(v15), v19.m128i_u32[0]);
        (*(void (__fastcall **)(__int64 *, __int128 *, __int64))(v21 + 136))(a2, &v29, v27);
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v25 + 64LL))(v25, &v32);
        v22 = *a2;
        LODWORD(v29) = 0;
        v23 = *(void (__fastcall **)(__int64 *, __int128 *, __int64))(v22 + 136);
        *(_QWORD *)((char *)&v29 + 4) = __PAIR64__(v19.m128i_u32[0], LODWORD(v15));
        *((float *)&v29 + 3) = (float)SHIDWORD(v28);
        v23(a2, &v29, v25);
        v13 = 0;
      }
      sub_180008184(&v25);
    }
    sub_180008184(&v27);
  }
  sub_180008184(&v26);
  return v13;
}
