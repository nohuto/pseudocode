/*
 * XREFs of sub_180593AB4 @ 0x180593AB4
 * Callers:
 *     sub_1804680E8 @ 0x1804680E8 (sub_1804680E8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B301C @ 0x1800B301C (sub_1800B301C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18020E2C0 @ 0x18020E2C0 (sub_18020E2C0.c)
 *     sub_1802B28D0 @ 0x1802B28D0 (sub_1802B28D0.c)
 *     sub_180376D3C @ 0x180376D3C (sub_180376D3C.c)
 *     sub_18054BA88 @ 0x18054BA88 (sub_18054BA88.c)
 *     sub_18054BB28 @ 0x18054BB28 (sub_18054BB28.c)
 *     sub_180557938 @ 0x180557938 (sub_180557938.c)
 *     sub_18055E538 @ 0x18055E538 (sub_18055E538.c)
 *     sub_18057EA74 @ 0x18057EA74 (sub_18057EA74.c)
 *     sub_180593450 @ 0x180593450 (sub_180593450.c)
 *     sub_180593678 @ 0x180593678 (sub_180593678.c)
 *     sub_180593708 @ 0x180593708 (sub_180593708.c)
 *     sub_1805937C0 @ 0x1805937C0 (sub_1805937C0.c)
 *     sub_180593E20 @ 0x180593E20 (sub_180593E20.c)
 */

void __fastcall sub_180593AB4(__int64 a1, int a2, __int64 a3, const WCHAR *a4, __int64 a5)
{
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // eax
  LARGE_INTEGER v10; // rcx
  LPWSTR FileNameW; // rax
  __int64 v12; // rcx
  __int64 (__fastcall ***v13)(_QWORD, const IID *, __int64 *); // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h] BYREF
  LARGE_INTEGER v15; // [rsp+30h] [rbp-D0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+50h] [rbp-B0h]
  int v19; // [rsp+60h] [rbp-A0h] BYREF
  int v20; // [rsp+64h] [rbp-9Ch] BYREF
  int v21; // [rsp+68h] [rbp-98h]
  LARGE_INTEGER v22; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER v23; // [rsp+78h] [rbp-88h] BYREF
  __int64 v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  char v26; // [rsp+90h] [rbp-70h]
  int v27; // [rsp+98h] [rbp-68h]
  int v28; // [rsp+9Ch] [rbp-64h]
  _QWORD v29[3]; // [rsp+A0h] [rbp-60h] BYREF
  char v30; // [rsp+B8h] [rbp-48h]
  __int64 v31; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v32; // [rsp+C8h] [rbp-38h]
  __int64 v33; // [rsp+D0h] [rbp-30h]
  char v34; // [rsp+D8h] [rbp-28h]
  _BYTE v35[128]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPath[264]; // [rsp+160h] [rbp+60h] BYREF

  v19 = a2;
  v23.QuadPart = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0;
  memset(v29, 0, sizeof(v29));
  v30 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0;
  v20 = 0;
  v13 = 0LL;
  if ( (int)sub_18055E538(a1, (__int64)&v20) >= 0 )
  {
    sub_180008184((__int64 *)&v13);
    if ( (int)sub_1802B28D0(a1, v7, (__int64)&stru_1805F5EB8, &v13) >= 0 && sub_180557938(v13, v8) )
    {
      v21 = 0;
      if ( (unsigned int)sub_18054BB28((__int64)v13) )
      {
        v21 |= 2u;
      }
      else if ( sub_18054BA88(v13) )
      {
        v21 |= 1u;
      }
      sub_1800F83FC(&v14, 0LL);
      v22.QuadPart = -1LL;
      v27 = -1;
      v28 = -1;
      if ( (int)sub_18020E2C0((__int64)&v14, v13, 8u) >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        if ( (v21 & 2) != 0 )
        {
          v18 = 15;
          v17 = xmmword_1806A6858;
          if ( (int)sub_180593450(&v14, &v17, &v15) >= 0 )
            v27 = sub_180593E20(&v15, &SystemTimeAsFileTime);
        }
        else
        {
          v18 = 100;
          v17 = xmmword_18063D3B8;
          sub_1800C57DC((__int64)&v23);
          v24 = -1LL;
          v25 = -1LL;
          sub_1800F8508(&v14, &v17, &v23);
          v18 = 12;
          v17 = xmmword_1806A6FE8;
          v9 = sub_180376D3C(&v14, &v17, &v22);
          v10 = v22;
          if ( v9 < 0 )
            v10.QuadPart = -1LL;
          v17 = xmmword_18063D268;
          v22 = v10;
          v18 = 14;
          if ( (int)sub_180593450(&v14, &v17, &v15) >= 0 )
            v27 = sub_180593E20(&v15, &SystemTimeAsFileTime);
          v18 = 16;
          v17 = xmmword_1806A6250;
          if ( (int)sub_180593450(&v14, &v17, &v15) >= 0 )
            v28 = sub_180593E20(&v15, &SystemTimeAsFileTime);
        }
      }
      if ( a4 )
      {
        FileNameW = PathFindFileNameW(a4);
      }
      else
      {
        memset(pszPath, 0, 520);
        SystemTimeAsFileTime.dwLowDateTime = 260;
        sub_18057EA74(pszPath, (PDWORD)&SystemTimeAsFileTime);
        FileNameW = PathFindFileNameW(pszPath);
      }
      sub_1800C58B0((__int64)v29, (__int64)FileNameW, 0xFFFFFFFFFFFFFFFFuLL);
      if ( a5 )
      {
        sub_1800C58B0((__int64)&v31, a5, 0xFFFFFFFFFFFFFFFFuLL);
      }
      else
      {
        sub_1800C57DC((__int64)&v31);
        v32 = -1LL;
        v33 = -1LL;
        sub_1800B301C(&v31);
      }
      sub_180593708((__int64)v35, (__int64)&v19);
      sub_180593678(v12, (__int64)v35);
      sub_1805937C0((__int64)v35);
      sub_1800F83B0(&v14);
    }
  }
  sub_180008184((__int64 *)&v13);
  sub_1805937C0((__int64)&v19);
}
