/*
 * XREFs of sub_1803FFE20 @ 0x1803FFE20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180030648 @ 0x180030648 (sub_180030648.c)
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180276738 @ 0x180276738 (sub_180276738.c)
 *     sub_1803F92FC @ 0x1803F92FC (sub_1803F92FC.c)
 *     sub_1803FFAE0 @ 0x1803FFAE0 (sub_1803FFAE0.c)
 *     sub_1803FFB34 @ 0x1803FFB34 (sub_1803FFB34.c)
 */

void __fastcall sub_1803FFE20(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  int v5; // eax
  int v6; // ecx
  __int64 *v7; // rax
  __int64 *v8; // rbx
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // edi
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  char v14; // [rsp+38h] [rbp-48h]
  __int64 v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-28h] BYREF
  __int64 v19; // [rsp+60h] [rbp-20h] BYREF
  __m128i v20; // [rsp+68h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  if ( *((_DWORD *)a2 + 2) == 8 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*a2 + 512LL))(*a2, (__int64)a2 + 12, 0LL, 0LL);
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*a2 + 512LL))(*a2, (__int64)a2 + 28, 27LL);
  }
  else if ( *((_DWORD *)a2 + 2) == 3 )
  {
    v13 = 0LL;
    v4 = sub_1803F92FC(a2, &v13);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v13 + 112LL))(v13, (__int64)a2 + 28, 27LL);
    else
      sub_180145174(
        (int)retaddr,
        66,
        (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopaddanimationcoordinator.cpp",
        v4);
    sub_180008184(&v13);
  }
  else if ( *((_DWORD *)a2 + 2) == 7 && *(_QWORD *)(a1 + 88) )
  {
    v15 = 0LL;
    v5 = sub_1803FFAE0(a2, &v15);
    if ( v5 >= 0 )
    {
      v6 = *(_DWORD *)(a1 + 240);
      v20 = *(__m128i *)((char *)a2 + 28);
      v20.m128i_i32[3] = v6 + _mm_srli_si128(v20, 8).m128i_i32[1];
      v20.m128i_i32[1] += v6;
      (*(void (__fastcall **)(__int64, _QWORD, __m128i *, _QWORD, _QWORD))(*(_QWORD *)v15 + 32LL))(
        v15,
        0LL,
        &v20,
        0LL,
        0LL);
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 56LL))(v15, &v13);
      v16 = 0LL;
      if ( v13 && !(unsigned int)sub_18005E6E0() )
      {
        v17 = v13;
        if ( v13 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        sub_180030648(&v16);
        v7 = sub_180276738(&v19, &v17);
        v16 = 0LL;
        v8 = v7;
        v9 = sub_180276738(&v18, v7);
        LOBYTE(v10) = v14;
        v12 = sub_1803FFB34(v10, v9, v11, &v16);
        sub_180008184(v8);
        if ( v12 >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, 0LL);
        else
          sub_180145174(
            (int)retaddr,
            94,
            (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopaddanimationcoordinator.cpp",
            v12);
        sub_180008184(&v17);
      }
      (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(*(_QWORD *)v15 + 32LL))(
        v15,
        0LL,
        (__int64)a2 + 28,
        25LL,
        v16);
      sub_180030648(&v16);
      sub_180008184(&v13);
    }
    else
    {
      sub_180145174(
        (int)retaddr,
        76,
        (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopaddanimationcoordinator.cpp",
        v5);
    }
    sub_1800CA7D0(&v15);
  }
}
