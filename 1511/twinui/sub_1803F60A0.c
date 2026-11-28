/*
 * XREFs of sub_1803F60A0 @ 0x1803F60A0
 * Callers:
 *     sub_1803F6040 @ 0x1803F6040 (sub_1803F6040.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180008EC8 @ 0x180008EC8 (sub_180008EC8.c)
 *     sub_18005E6B4 @ 0x18005E6B4 (sub_18005E6B4.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F5544 @ 0x1803F5544 (sub_1803F5544.c)
 *     sub_1803F6058 @ 0x1803F6058 (sub_1803F6058.c)
 */

__int64 __fastcall sub_1803F60A0(__int64 *a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rax
  __int128 v8; // xmm0
  __int64 v9; // xmm1_8
  int v10; // eax
  float v11; // xmm0_4
  int v12; // eax
  float v13; // xmm0_4
  int v14; // eax
  unsigned int v15; // eax
  __int64 v17; // [rsp+48h] [rbp-39h] BYREF
  __int128 v18; // [rsp+50h] [rbp-31h] BYREF
  __int64 v19; // [rsp+60h] [rbp-21h] BYREF
  int v20; // [rsp+68h] [rbp-19h]
  __int128 v21; // [rsp+70h] [rbp-11h] BYREF
  __int128 v22; // [rsp+80h] [rbp-1h] BYREF
  __m128i v23; // [rsp+90h] [rbp+Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+E0h] [rbp+5Fh]

  v23.m128i_i64[0] = 0LL;
  v17 = 0LL;
  *(float *)&v23.m128i_i32[2] = (float)(int)a3;
  *(float *)&v23.m128i_i32[3] = (float)SHIDWORD(a3);
  sub_180008184(&v17);
  v5 = *a2;
  v22 = xmmword_18063A930;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD, __int64 *))(v5 + 64))(a2, &v22, 0LL, &v17);
  if ( v6 >= 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(*a1 + 200) + 40LL))(*a1 + 200) )
    {
      v7 = sub_1803F6058(*a1, *a1 + 236, *a1 + 264, *a1 + 292);
      v8 = *(_OWORD *)v7;
      v9 = *(_QWORD *)(v7 + 16);
      v10 = *(_DWORD *)(v7 + 24);
    }
    else
    {
      v8 = *(_OWORD *)(*a1 + 320);
      v9 = *(_QWORD *)(*a1 + 336);
      v10 = *(_DWORD *)(*a1 + 344);
    }
    v20 = v10;
    v19 = v9;
    v18 = v8;
    v11 = sub_18005E6B4((float *)&v18 + 2);
    v12 = sub_180140BA4(DWORD1(v18));
    v22 = *sub_180008EC8(&v21, v12, v11);
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v17 + 64LL))(v17, &v22);
    (*(void (__fastcall **)(__int64 *, __m128i *, __int64))(*a2 + 136))(a2, &v23, v17);
    v13 = sub_18005E6B4((float *)&v19 + 1);
    v14 = sub_180140BA4(v19);
    v22 = *sub_180008EC8(&v21, v14, v13);
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v17 + 64LL))(v17, &v22);
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD, __m128i *, __int64, _DWORD, _DWORD))(*a2 + 216))(
      a2,
      *a1 + 216,
      1LL,
      *(_QWORD *)(*a1 + 352),
      &v23,
      v17,
      0,
      0);
    v15 = sub_180140BA4(v18);
    if ( *(_DWORD *)(*a1 + 228) && HIBYTE(v15) )
    {
      v22 = *sub_180008EC8(&v21, v15, (float)HIBYTE(v15) / 255.0);
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v17 + 64LL))(v17, &v22);
      sub_1803F5544(a2, &v23, v17, *(_DWORD *)(*a1 + 228));
    }
  }
  else
  {
    sub_180145174((int)retaddr, 162, (int)"shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp", v6);
  }
  return sub_180008184(&v17);
}
