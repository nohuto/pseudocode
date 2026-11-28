/*
 * XREFs of sub_180240D10 @ 0x180240D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_180238318 @ 0x180238318 (sub_180238318.c)
 *     sub_1802395B4 @ 0x1802395B4 (sub_1802395B4.c)
 *     sub_18023B554 @ 0x18023B554 (sub_18023B554.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_1802463E4 @ 0x1802463E4 (sub_1802463E4.c)
 *     sub_180252A4C @ 0x180252A4C (sub_180252A4C.c)
 */

__int64 sub_180240D10(__int64 a1, __int64 a2, int a3, int a4, ...)
{
  __int64 v6; // rbx
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // [rsp+50h] [rbp-B0h] BYREF
  int v13; // [rsp+58h] [rbp-A8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+68h] [rbp-98h] BYREF
  __int64 v16; // [rsp+70h] [rbp-90h]
  __int64 v17; // [rsp+78h] [rbp-88h]
  char v18; // [rsp+80h] [rbp-80h]
  __int64 v19; // [rsp+88h] [rbp-78h] BYREF
  __int64 v20; // [rsp+90h] [rbp-70h]
  __int64 v21; // [rsp+98h] [rbp-68h]
  char v22; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v23; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v24[18]; // [rsp+B0h] [rbp-50h] BYREF
  char v25; // [rsp+150h] [rbp+50h] BYREF
  int v26; // [rsp+160h] [rbp+60h] BYREF
  int v27; // [rsp+168h] [rbp+68h] BYREF
  va_list va; // [rsp+170h] [rbp+70h] BYREF

  va_start(va, a4);
  v27 = a4;
  v26 = a3;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659380);
  v6 = a1 - 80;
  v7 = sub_180245F5C(a1 - 80, &v25);
  if ( v7 >= 0 && !v25 )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v18 = 0;
    v22 = 0;
    sub_1800C57DC((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    sub_1800C57DC((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    v7 = sub_180252A4C(a2, 0LL, &v15, &v19);
    if ( v7 >= 0 )
    {
      v13 = sub_1802463E4(a1 - 80);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v12 = a1 - 80;
      v23 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
      if ( a1 != 80 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 196));
        v6 = v12;
      }
      v8 = sub_1802395B4((__int64)v24, &v12, &v15, &v19, &v26, &v23, &v27, (__int64 *)va, &v13);
      v7 = sub_180238318(v10, v9, *(_DWORD *)(a1 + 144), v8);
      sub_18023B554(v24);
      if ( v6 )
        sub_180107F00(v6);
    }
    sub_1800C57DC((__int64)&v19);
    sub_1800C57DC((__int64)&v15);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065AB30, v7);
  return (unsigned int)v7;
}
