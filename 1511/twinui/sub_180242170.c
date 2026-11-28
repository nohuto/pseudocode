/*
 * XREFs of sub_180242170 @ 0x180242170
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C4A8 @ 0x18004C4A8 (sub_18004C4A8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_180239240 @ 0x180239240 (sub_180239240.c)
 *     sub_18023B524 @ 0x18023B524 (sub_18023B524.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_18025A340 @ 0x18025A340 (sub_18025A340.c)
 *     sub_18025A93C @ 0x18025A93C (sub_18025A93C.c)
 *     sub_18025AB58 @ 0x18025AB58 (sub_18025AB58.c)
 */

__int64 __fastcall sub_180242170(__int64 a1, const WCHAR *a2, int a3)
{
  __int64 v6; // r13
  __int64 v7; // r14
  __int64 v8; // rbx
  int v9; // edi
  __int64 v10; // rbx
  __int64 dwLowDateTime; // rcx
  __int64 v12; // rdx
  int v13; // r8d
  char v15; // [rsp+50h] [rbp-69h]
  const WCHAR *v16; // [rsp+60h] [rbp-59h] BYREF
  __int64 v17; // [rsp+68h] [rbp-51h]
  __int64 v18; // [rsp+70h] [rbp-49h]
  char v19; // [rsp+78h] [rbp-41h]
  __int64 v20; // [rsp+80h] [rbp-39h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-31h] BYREF
  RTL_SRWLOCK *v22; // [rsp+90h] [rbp-29h] BYREF
  __int64 v23; // [rsp+98h] [rbp-21h]
  __int64 v24; // [rsp+A0h] [rbp-19h]
  __int64 v25; // [rsp+A8h] [rbp-11h]
  __int64 v26[4]; // [rsp+B0h] [rbp-9h] BYREF
  char v27; // [rsp+D0h] [rbp+17h]
  __int64 v28; // [rsp+D8h] [rbp+1Fh]
  char v29; // [rsp+120h] [rbp+67h] BYREF
  _FILETIME v30; // [rsp+138h] [rbp+7Fh] BYREF

  v20 = 0LL;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 200), &v22);
  sub_180006C98(&v20, (__int64 *)(a1 + 208));
  v6 = *(_QWORD *)(a1 + 224);
  v7 = *(_QWORD *)(a1 + 256);
  v23 = *(_QWORD *)(a1 + 232);
  v25 = *(_QWORD *)(a1 + 240);
  v24 = *(_QWORD *)(a1 + 248);
  v15 = *(_BYTE *)(a1 + 265);
  LOBYTE(v30.dwLowDateTime) = *(_BYTE *)(a1 + 266);
  v29 = *(_BYTE *)(a1 + 264);
  *(_BYTE *)(a1 + 264) = 0;
  sub_180141DD8(&v22);
  v8 = v20;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
  if ( v20 )
  {
    sub_1800C57DC((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    v9 = sub_18025A340(v8, &v16);
  }
  else
  {
    v9 = -2147023728;
  }
  if ( v9 >= 0 && sub_18004C4A8(&v16, a2, -1) == 2 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v9 = sub_18025A93C(
           v8,
           a3,
           v6,
           v23,
           v25,
           *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL,
           v24,
           v15,
           v30.dwLowDateTime,
           v29);
    if ( v9 >= 0 )
    {
      if ( v7 )
        sub_18025AB58(v8, v7);
      v10 = a1 - 80;
      v9 = sub_180245F5C(a1 - 80, &v29);
      if ( v9 >= 0 && !v29 )
      {
        GetSystemTimeAsFileTime(&v30);
        dwLowDateTime = v30.dwLowDateTime;
        v12 = *(unsigned __int64 *)&v30 / 0x2710 - 11644473600000LL;
        if ( a1 != 80 )
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 196));
        v26[0] = a1 - 80;
        if ( a1 != 80 )
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 196));
        v13 = *(_DWORD *)(a1 + 144);
        v26[2] = v17;
        v26[3] = v18;
        v26[1] = (__int64)v16;
        v16 = 0LL;
        v18 = 0LL;
        v17 = 0LL;
        v27 = 0;
        v19 = 1;
        v28 = v12;
        v9 = sub_180239240(dwLowDateTime, v12, v13, (__int64)v26);
        sub_18023B524(v26);
        if ( a1 != 80 )
          sub_180107F00(a1 - 80);
      }
    }
  }
  sub_1800C57DC((__int64)&v16);
  sub_180008184(&v20);
  return (unsigned int)v9;
}
