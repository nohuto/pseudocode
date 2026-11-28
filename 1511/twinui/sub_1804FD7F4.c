/*
 * XREFs of sub_1804FD7F4 @ 0x1804FD7F4
 * Callers:
 *     sub_1804FD7A8 @ 0x1804FD7A8 (sub_1804FD7A8.c)
 * Callees:
 *     sub_180051A00 @ 0x180051A00 (sub_180051A00.c)
 *     sub_180051A3C @ 0x180051A3C (sub_180051A3C.c)
 *     sub_180051A78 @ 0x180051A78 (sub_180051A78.c)
 *     sub_1800586E4 @ 0x1800586E4 (sub_1800586E4.c)
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 *     sub_180145A0C @ 0x180145A0C (sub_180145A0C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180214728 @ 0x180214728 (sub_180214728.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804FD7F4(__int64 a1)
{
  int *v2; // rax
  _QWORD *v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r8
  HGDIOBJ v7; // rbx
  HGDIOBJ ho; // [rsp+28h] [rbp-49h] BYREF
  _DWORD v10[4]; // [rsp+30h] [rbp-41h] BYREF
  __int64 v11; // [rsp+40h] [rbp-31h]
  _QWORD v12[14]; // [rsp+48h] [rbp-29h] BYREF
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+5Fh]

  v11 = -2LL;
  sub_180051A78((__int64)v12, **(_QWORD **)a1);
  ho = 0LL;
  v10[0] = 0;
  v10[1] = 0;
  v2 = *(int **)(a1 + 8);
  *(float *)&v10[2] = (float)*v2;
  *(float *)&v10[3] = (float)(300 * *v2 / 620);
  v3 = sub_180145A0C(v12);
  v4 = sub_1800586E4((__int64)v3, (__int64)v10, (__int64)&ho);
  if ( v4 < 0 )
  {
    sub_180214728((int)retaddr, 149, (int)"shell\\twinui\\splashscreen\\immersivesplash.cpp", v4);
    __debugbreak();
  }
  v5 = sub_180051A00((__int64)v12);
  if ( (unsigned int)sub_18005E6E0() )
    v5 = GetSysColor(5) | 0xFF000000;
  v6 = v5;
  v7 = ho;
  dwmapi_160(**(_QWORD **)(a1 + 16), ho, v6, **(unsigned int **)(a1 + 8));
  ho = 0LL;
  if ( v7 )
    DeleteObject(v7);
  return sub_180051A3C((__int64)v12);
}
