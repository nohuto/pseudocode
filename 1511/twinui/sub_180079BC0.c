/*
 * XREFs of sub_180079BC0 @ 0x180079BC0
 * Callers:
 *     sub_18008CDAC @ 0x18008CDAC (sub_18008CDAC.c)
 * Callees:
 *     sub_180076430 @ 0x180076430 (sub_180076430.c)
 *     sub_180076634 @ 0x180076634 (sub_180076634.c)
 *     sub_180076790 @ 0x180076790 (sub_180076790.c)
 *     sub_18007C380 @ 0x18007C380 (sub_18007C380.c)
 *     sub_18007CF30 @ 0x18007CF30 (sub_18007CF30.c)
 *     sub_18007D010 @ 0x18007D010 (sub_18007D010.c)
 *     sub_18007D060 @ 0x18007D060 (sub_18007D060.c)
 *     sub_180096DC0 @ 0x180096DC0 (sub_180096DC0.c)
 *     sub_180096DE0 @ 0x180096DE0 (sub_180096DE0.c)
 *     sub_1800FE140 @ 0x1800FE140 (sub_1800FE140.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027A82C @ 0x18027A82C (sub_18027A82C.c)
 */

__int64 __fastcall sub_180079BC0(__int64 a1, unsigned int *a2, unsigned int a3, __int64 a4)
{
  _QWORD *v4; // r15
  void (__fastcall *v8)(__int64); // rbx
  __int64 v9; // rbx
  void (__fastcall *v10)(__int64, __int128 *); // rdi
  int v11; // r14d
  __int64 (__fastcall *v12)(_QWORD, float *, __int64); // r14
  int v13; // eax
  int v14; // eax
  __int64 *v15; // rdi
  __m128i v16; // xmm0
  __m128i v17; // xmm1
  int v18; // r14d
  __m128i v19; // xmm2
  __int64 v20; // rcx
  __int64 v21; // rax
  __m128i v22; // xmm1
  int v23; // r12d
  int v24; // eax
  double (__fastcall *v25)(_QWORD); // r14
  __int64 v26; // rdx
  void (__fastcall *v27)(__int64, _QWORD); // rdi
  void (__fastcall *v28)(_QWORD *); // rbx
  int v30; // eax
  signed __int64 v31; // r12
  __int64 i; // rdx
  __int64 *v33; // [rsp+58h] [rbp-69h] BYREF
  __int64 v34; // [rsp+60h] [rbp-61h] BYREF
  __int64 (__fastcall *v35)(_DWORD, unsigned int, _DWORD, _DWORD, __int64); // [rsp+68h] [rbp-59h]
  __int64 v36; // [rsp+70h] [rbp-51h]
  float v37[4]; // [rsp+78h] [rbp-49h] BYREF
  __int64 v38[2]; // [rsp+88h] [rbp-39h] BYREF
  double v39[4]; // [rsp+98h] [rbp-29h] BYREF

  v4 = (_QWORD *)(a1 - 16);
  v34 = a4;
  if ( a1 != 16 )
  {
    v8 = *(void (__fastcall **)(__int64))(*v4 + 8LL);
    if ( (char *)v8 == (char *)sub_180096DC0 )
      sub_180096DC0(a1 - 16);
    else
      v8(a1 - 16);
  }
  v9 = v4[55];
  if ( v9 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(v4[55]);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    v10 = *(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 24LL);
    if ( (char *)v10 == (char *)sub_18007D060 )
      sub_18007D060(v9, &xmmword_1805EE448);
    else
      v10(v9, &xmmword_1805EE448);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v11 = 0;
  if ( !a2 )
  {
    if ( !*(_QWORD *)(a1 + 152) )
      goto LABEL_25;
    v30 = sub_18027A82C(v4);
LABEL_42:
    v11 = v30;
    goto LABEL_25;
  }
  if ( !*(_QWORD *)(a1 + 152) )
  {
    a3 = 0;
    v11 = sub_180076634((__int64)v4);
    if ( v11 < 0 )
      goto LABEL_25;
  }
  if ( a3 == 5 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, float *, __int64))(**(_QWORD **)(a1 + 496) + 120LL))(
            *(_QWORD *)(a1 + 496),
            v37,
            4LL);
    if ( v11 < 0 )
      goto LABEL_25;
    v31 = (char *)a2 - (char *)v37;
    for ( i = 0LL; i < 4; ++i )
      *(float *)((char *)v38 + i * 4) = (float)(*(_DWORD *)((char *)&v37[i] + v31) - LODWORD(v37[i]));
    v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64))(**(_QWORD **)(a1 + 104) + 24LL))(
            *(_QWORD *)(a1 + 104),
            *(_QWORD *)(a1 + 496),
            v38,
            4LL);
    goto LABEL_42;
  }
  v12 = *(__int64 (__fastcall **)(_QWORD, float *, __int64))(**(_QWORD **)(a1 + 104) + 32LL);
  if ( (char *)v12 == (char *)sub_1800FE140 )
    v13 = sub_1800FE140(*(_QWORD *)(a1 + 104), v37, 4LL);
  else
    v13 = v12(*(_QWORD *)(a1 + 104), v37, 4LL);
  v11 = v13;
  if ( v13 >= 0 )
  {
    v33 = 0LL;
    v14 = sub_180076430((__int64)v4, &v33, a3, v34);
    v15 = v33;
    v11 = v14;
    if ( v14 >= 0 )
    {
      v16 = _mm_cvtsi32_si128(*a2);
      v17 = _mm_cvtsi32_si128(a2[1]);
      v18 = 0;
      v19 = _mm_cvtsi32_si128(a2[2]);
      v20 = v4[55];
      v21 = *(_QWORD *)(a1 + 496);
      v34 = 0LL;
      v33 = 0LL;
      v38[0] = v21;
      v36 = v20;
      v39[0] = (float)(_mm_cvtepi32_ps(v16).m128_f32[0] - v37[0]);
      *(double *)v16.m128i_i64 = (float)(_mm_cvtepi32_ps(v17).m128_f32[0] - v37[1]);
      v22 = _mm_cvtsi32_si128(a2[3]);
      v23 = 0;
      v39[1] = *(double *)v16.m128i_i64;
      v39[2] = (float)(_mm_cvtepi32_ps(v19).m128_f32[0] - v37[2]);
      v39[3] = (float)(_mm_cvtepi32_ps(v22).m128_f32[0] - v37[3]);
      v35 = *(__int64 (__fastcall **)(_DWORD, unsigned int, _DWORD, _DWORD, __int64))(*(_QWORD *)v20 + 72LL);
      if ( v35 == sub_18007CF30 )
        v24 = sub_18007CF30(v20, a3, 0, (unsigned int)&v34, (__int64)&v33);
      else
        v24 = v35(v36, a3, 0LL, &v34, (__int64)&v33);
      if ( v24 >= 0 )
      {
        v18 = *(_DWORD *)(v34 + 8);
        v23 = *(_DWORD *)(v34 + 12);
      }
      v11 = sub_180076790((__int64)v4, v18, v23, (__int64)v33, v15, v38[0], (__int64)v39, 4u, 0);
      if ( v11 >= 0 )
      {
        v25 = *(double (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 424) + 64LL);
        if ( v25 == sub_18007D010 )
          sub_18007D010(*(_QWORD *)(a1 + 424));
        else
          v25(*(_QWORD *)(a1 + 424));
        v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(*v15 + 96))(v15, v26, 0LL);
      }
    }
    if ( v15 )
      (*(void (__fastcall **)(__int64 *))(*v15 + 16))(v15);
  }
LABEL_25:
  if ( v9 )
  {
    v27 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL);
    if ( (char *)v27 == (char *)sub_18007C380 )
      sub_18007C380(v9, 0LL);
    else
      v27(v9, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v28 = *(void (__fastcall **)(_QWORD *))(*v4 + 16LL);
  if ( (char *)v28 == (char *)sub_180096DE0 )
    sub_180096DE0(v4);
  else
    v28(v4);
  return (unsigned int)v11;
}
