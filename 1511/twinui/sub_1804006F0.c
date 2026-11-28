/*
 * XREFs of sub_1804006F0 @ 0x1804006F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005E6B4 @ 0x18005E6B4 (sub_18005E6B4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F92FC @ 0x1803F92FC (sub_1803F92FC.c)
 *     sub_1803FFAE0 @ 0x1803FFAE0 (sub_1803FFAE0.c)
 */

void __fastcall sub_1804006F0(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  int v5; // eax
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // r8
  int v9; // ecx
  __int64 *v10; // [rsp+30h] [rbp-30h] BYREF
  __m128i v11; // [rsp+38h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]

  if ( *((_DWORD *)a2 + 2) == 8 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*a2 + 512LL))(*a2, (__int64)a2 + 12, 0LL, 0LL);
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*a2 + 512LL))(*a2, (__int64)a2 + 28, 29LL);
  }
  else if ( *((_DWORD *)a2 + 2) == 3 )
  {
    v10 = 0LL;
    v4 = sub_1803F92FC(a2, (__int64 *)&v10);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(__int64 *, __int64, __int64))(*v10 + 112))(v10, (__int64)a2 + 28, 29LL);
    else
      sub_180145174(
        (int)retaddr,
        68,
        (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopremoveanimationcoordinator.cpp",
        v4);
    sub_180008184((__int64 *)&v10);
  }
  else if ( *((_DWORD *)a2 + 2) == 7 && *(_QWORD *)(a1 + 120) )
  {
    v10 = 0LL;
    v5 = sub_1803FFAE0(a2, (__int64 *)&v10);
    if ( v5 >= 0 )
    {
      v6 = (__int64)v10;
      v7 = *v10;
      sub_18005E6B4((float *)(a1 + 248));
      (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD))(v7 + 40))(v6, 0LL, v8, 0LL, 0LL);
      v9 = *(_DWORD *)(a1 + 736);
      v11 = *(__m128i *)((char *)a2 + 28);
      v11.m128i_i32[3] = v9 + _mm_srli_si128(v11, 8).m128i_i32[1];
      v11.m128i_i32[1] += v9;
      (*(void (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, _QWORD))(*v10 + 32))(
        v10,
        0LL,
        (__int64)a2 + 28,
        0LL,
        0LL);
      (*(void (__fastcall **)(__int64 *, _QWORD, __m128i *, __int64, _QWORD))(*v10 + 32))(v10, 0LL, &v11, 26LL, 0LL);
    }
    else
    {
      sub_180145174(
        (int)retaddr,
        78,
        (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopremoveanimationcoordinator.cpp",
        v5);
    }
    sub_1800CA7D0((__int64 *)&v10);
  }
}
