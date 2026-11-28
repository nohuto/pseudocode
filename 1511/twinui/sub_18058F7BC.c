/*
 * XREFs of sub_18058F7BC @ 0x18058F7BC
 * Callers:
 *     sub_18058FBDC @ 0x18058FBDC (sub_18058FBDC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180023084 @ 0x180023084 (sub_180023084.c)
 *     sub_18004DAE4 @ 0x18004DAE4 (sub_18004DAE4.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802C3580 @ 0x1802C3580 (sub_1802C3580.c)
 *     sub_1804794C8 @ 0x1804794C8 (sub_1804794C8.c)
 *     sub_180479A50 @ 0x180479A50 (sub_180479A50.c)
 *     sub_1805906C8 @ 0x1805906C8 (sub_1805906C8.c)
 */

__int64 __fastcall sub_18058F7BC(__int64 a1, __int64 a2)
{
  int v3; // ebx
  LPWSTR v4; // rdi
  __int64 v5; // rbx
  HSTRING_HEADER *v6; // rax
  LONG v8; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v9[8]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v10; // [rsp+30h] [rbp-D0h] BYREF
  ULONG v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR lpsz; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cchLength[2]; // [rsp+50h] [rbp-B0h]
  __int64 v15; // [rsp+58h] [rbp-A8h]
  PCWSTR pszSource; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-98h]
  __int64 v18; // [rsp+70h] [rbp-90h]
  WCHAR *v19; // [rsp+78h] [rbp-88h] BYREF
  LPWSTR v20; // [rsp+80h] [rbp-80h] BYREF
  PWSTR *v21; // [rsp+88h] [rbp-78h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+B0h] [rbp-50h] BYREF

  sub_1800F83FC(&v10, a1);
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v15 = 0LL;
  *(_OWORD *)&hstringHeader.Reserved.Reserved1 = xmmword_1806A62D0;
  *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = 100;
  sub_1800C57DC((__int64)&lpsz);
  *(_QWORD *)cchLength = -1LL;
  v15 = -1LL;
  v3 = sub_1800F8508(&v10, (__int128 *)&hstringHeader, (LARGE_INTEGER *)&lpsz);
  if ( v3 >= 0 )
  {
    sub_1800C5BEC(&lpsz);
    v4 = lpsz;
    CharLowerBuffW(lpsz, cchLength[0]);
    *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = 100;
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = xmmword_18061EF38;
    if ( (int)sub_1804794C8(&v10, (__int64)&hstringHeader, &v21, &v11) >= 0 )
    {
      if ( v11 )
      {
        v8 = 0;
        *(_OWORD *)&hstringHeader.Reserved.Reserved1 = xmmword_1806A6EB8;
        *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = 100;
        v3 = sub_18004DAE4(&v10, (__int128 *)&hstringHeader, &v8);
        if ( v3 >= 0 )
        {
          pszSource = 0LL;
          v17 = 0LL;
          v18 = 0LL;
          *(_OWORD *)&hstringHeader.Reserved.Reserved1 = xmmword_1806A6D90;
          *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = 100;
          sub_1800C57DC((__int64)&pszSource);
          v17 = -1LL;
          v18 = -1LL;
          v3 = sub_1800F8508(&v10, (__int128 *)&hstringHeader, (LARGE_INTEGER *)&pszSource);
          if ( v3 >= 0 )
          {
            v3 = SHLoadIndirectString(pszSource, pszOutBuf, 0x105u, 0LL);
            if ( v3 >= 0 )
            {
              v12 = 0LL;
              sub_180008184(&v12);
              v20 = v4;
              v19 = pszOutBuf;
              v3 = sub_1805906C8(&v12, &v20, &v19, &v8);
              if ( v3 >= 0 )
              {
                v5 = v12;
                v6 = sub_180023084(&hstringHeader, (const WCHAR **)&lpsz);
                v3 = sub_1802C3580(a2, (HSTRING)v6[1].Reserved.Reserved1, v5, v9);
              }
              sub_180008184(&v12);
            }
          }
          sub_1800C57DC((__int64)&pszSource);
        }
      }
      sub_180479A50((LPVOID *)v21, v11);
    }
  }
  sub_1800C57DC((__int64)&lpsz);
  sub_1800F83B0(&v10);
  return (unsigned int)v3;
}
