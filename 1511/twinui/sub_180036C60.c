/*
 * XREFs of sub_180036C60 @ 0x180036C60
 * Callers:
 *     sub_18004B5B0 @ 0x18004B5B0 (sub_18004B5B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180008EC8 @ 0x180008EC8 (sub_180008EC8.c)
 *     sub_18002FF00 @ 0x18002FF00 (sub_18002FF00.c)
 *     sub_1800354D4 @ 0x1800354D4 (sub_1800354D4.c)
 *     sub_180035574 @ 0x180035574 (sub_180035574.c)
 *     sub_180036EF4 @ 0x180036EF4 (sub_180036EF4.c)
 *     sub_18005E6B4 @ 0x18005E6B4 (sub_18005E6B4.c)
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F5544 @ 0x1803F5544 (sub_1803F5544.c)
 */

__int64 __fastcall sub_180036C60(__int64 a1, __int64 *a2, unsigned int *a3)
{
  __m128i v3; // xmm1
  __m128i v5; // xmm0
  __int64 v7; // rax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  float v12; // xmm1_4
  __int64 v13; // rax
  void (__fastcall *v14)(__int64 *, int *, __int64, _QWORD, _DWORD *, __int64, _DWORD, _DWORD); // rbx
  __int64 v15; // rdi
  float v16; // xmm0_4
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rcx
  float v21; // xmm2_4
  int v22; // edx
  int v23; // ebx
  int v24; // eax
  __int64 v25; // [rsp+40h] [rbp-49h] BYREF
  int v26; // [rsp+48h] [rbp-41h] BYREF
  __int128 v27; // [rsp+50h] [rbp-39h] BYREF
  __int128 v28; // [rsp+60h] [rbp-29h] BYREF
  int v29; // [rsp+70h] [rbp-19h] BYREF
  int v30; // [rsp+74h] [rbp-15h]
  unsigned __int32 v31; // [rsp+78h] [rbp-11h]
  float v32; // [rsp+7Ch] [rbp-Dh]
  _DWORD v33[4]; // [rsp+80h] [rbp-9h] BYREF
  char v34[16]; // [rsp+90h] [rbp+7h] BYREF
  float v35; // [rsp+A0h] [rbp+17h]
  void *retaddr; // [rsp+E8h] [rbp+5Fh]

  v3 = _mm_cvtsi32_si128(*a3);
  v5 = _mm_cvtsi32_si128(a3[1]);
  v29 = 0;
  v30 = 0;
  v25 = 0LL;
  v31 = _mm_cvtepi32_ps(v3).m128_u32[0];
  LODWORD(v32) = _mm_cvtepi32_ps(v5).m128_u32[0];
  sub_180008184(&v25);
  v7 = *a2;
  v28 = xmmword_18063A930;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD, __int64 *))(v7 + 64))(a2, &v28, 0LL, &v25);
  if ( v8 < 0 )
  {
    v18 = 182LL;
LABEL_21:
    sub_180145174(retaddr, v18, "shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp", (unsigned int)v8);
    return sub_180008184(&v25);
  }
  if ( *(_BYTE *)(a1 + 768) )
  {
    LOBYTE(v9) = sub_1800354D4(a1);
    if ( v9 == 2 )
    {
      v19 = sub_180140BA4(196LL);
      v20 = a1 + 552;
    }
    else
    {
      if ( ((v9 - 1) & 0xFFFFFFFD) != 0 )
      {
        if ( !(unsigned int)sub_18005E6E0() )
          goto LABEL_6;
        v21 = 1.0;
        v22 = sub_180140BA4(194LL);
        goto LABEL_16;
      }
      v19 = sub_180140BA4(195LL);
      v20 = a1 + 544;
    }
    v23 = v19;
    v21 = sub_18005E6B4(v20);
    v22 = v23;
LABEL_16:
    v28 = *sub_180008EC8(&v27, v22, v21);
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v25 + 64LL))(v25, &v28);
    (*(void (__fastcall **)(__int64 *, int *, __int64))(*a2 + 136))(a2, &v29, v25);
  }
LABEL_6:
  if ( sub_18002FF00(a1) )
  {
    v24 = sub_180140BA4(197LL);
  }
  else
  {
    if ( !(unsigned int)sub_18005E6E0() )
      goto LABEL_8;
    v24 = sub_180035574(a1, 0x489u, 0x48Au, 0x48Bu);
  }
  v28 = *sub_180008EC8(&v27, v24, 1.0);
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v25 + 64LL))(v25, &v28);
  sub_1803F5544(a2, &v29, v25, *(unsigned int *)(a1 + 564));
LABEL_8:
  v10 = sub_180035574(a1, 0xBFu, 0xC0u, 0xC1u);
  v28 = *sub_180008EC8(&v27, v10, 1.0);
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v25 + 64LL))(v25, &v28);
  v11 = *(_DWORD *)(a1 + 532);
  v33[0] = v29;
  v33[1] = v30;
  v12 = (float)v11;
  v13 = *a2;
  v26 = 59152;
  v14 = *(void (__fastcall **)(__int64 *, int *, __int64, _QWORD, _DWORD *, __int64, _DWORD, _DWORD))(v13 + 216);
  v33[2] = v31;
  *(float *)&v33[3] = v32 - v12;
  v14(a2, &v26, 1LL, *(_QWORD *)(a1 + 720), v33, v25, 0, 0);
  v8 = sub_180036EF4(a1 + 776, *(_QWORD *)(a1 + 736), *(_QWORD *)(a1 + 728), v34);
  if ( v8 < 0 )
  {
    v18 = 233LL;
    goto LABEL_21;
  }
  v15 = *(_QWORD *)(a1 + 728);
  LODWORD(v28) = v29;
  v16 = (float)*(int *)(a1 + 580);
  DWORD2(v28) = v31;
  *((float *)&v28 + 3) = v32 - v16;
  *((float *)&v28 + 1) = (float)(v32 - v16) - v35;
  sub_1800C5BEC(a1 + 776);
  (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64, __int128 *, __int64, _DWORD, _DWORD))(*a2 + 216))(
    a2,
    *(_QWORD *)(a1 + 776),
    *(unsigned int *)(a1 + 784),
    v15,
    &v28,
    v25,
    0,
    0);
  return sub_180008184(&v25);
}
