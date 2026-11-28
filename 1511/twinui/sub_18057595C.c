/*
 * XREFs of sub_18057595C @ 0x18057595C
 * Callers:
 *     sub_1805730F0 @ 0x1805730F0 (sub_1805730F0.c)
 *     sub_180574460 @ 0x180574460 (sub_180574460.c)
 * Callees:
 *     sub_18005A808 @ 0x18005A808 (sub_18005A808.c)
 *     sub_18005A9F4 @ 0x18005A9F4 (sub_18005A9F4.c)
 *     sub_18011FF84 @ 0x18011FF84 (sub_18011FF84.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18057270C @ 0x18057270C (sub_18057270C.c)
 *     sub_180572A40 @ 0x180572A40 (sub_180572A40.c)
 *     sub_180574FE4 @ 0x180574FE4 (sub_180574FE4.c)
 */

__int64 __fastcall sub_18057595C(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v6; // ebx
  DWORD v7; // esi
  HKEY v8; // rcx
  LSTATUS v9; // eax
  PCWSTR StringRawBuffer; // rax
  WCHAR *v11; // rcx
  signed __int64 v12; // rax
  int v13; // r8d
  int v14; // edx
  IMalloc_vtbl *v15; // r8
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  LPVOID *v19; // rsi
  _BYTE v21[8]; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cchName[4]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v24[32]; // [rsp+60h] [rbp-A0h] BYREF
  char v25; // [rsp+268h] [rbp+168h]
  WCHAR Name[264]; // [rsp+270h] [rbp+170h] BYREF

  sub_1801E312C((__int64)a2);
  if ( *(_QWORD *)(a1 + 16) )
  {
    string = 0LL;
    v7 = 0;
    v6 = sub_18005A9F4(a3, (__int64)&string);
    if ( v6 >= 0 )
    {
      while ( 1 )
      {
        v8 = *(HKEY *)(a1 + 16);
        cchName[0] = 260;
        v9 = RegEnumKeyExW(v8, v7, Name, cchName, 0LL, 0LL, 0LL, 0LL);
        v6 = v9;
        if ( v9 > 0 )
          v6 = (unsigned __int16)v9 | 0x80070000;
        if ( v6 == -2147024637 )
          break;
        if ( v6 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v11 = Name;
          v12 = (char *)StringRawBuffer - (char *)Name;
          do
          {
            v13 = *(unsigned __int16 *)((char *)v11 + v12);
            v14 = (unsigned __int16)*v11 - v13;
            if ( v14 )
              break;
            ++v11;
          }
          while ( v13 );
          if ( v14 )
          {
            v6 = sub_18005A808(a1, (__int64)Name, v24);
            if ( v6 >= 0 && (v25 & 1) != 0 )
            {
              v16 = a2[1];
              v6 = 0;
              if ( v16 != a2[3] || (v6 = sub_180574FE4((__int64)a2, v16 + 1, v15), v6 >= 0) )
                sub_18057270C(a2, a2[1]++, v24);
            }
          }
        }
        ++v7;
        if ( v6 < 0 )
          goto LABEL_20;
      }
      v6 = 0;
    }
LABEL_20:
    if ( string )
      WindowsDeleteString(string);
    if ( v6 >= 0 )
    {
      v17 = a2[1];
      if ( v17 > 1 )
      {
        v18 = v17 >> 1;
        v19 = (LPVOID *)(a2 + 2);
        a2[2] = 0LL;
        if ( is_mul_ok(v18, 0x210uLL)
          && (int)sub_18011FF84((IMalloc *)v18, (v18 * (unsigned __int128)0x210uLL) >> 64, 0LL, 528 * v18, a2 + 2) >= 0 )
        {
          sub_180572A40((__int64)a2, (__int64)v21, 0LL, a2[1]);
          CoTaskMemFree(*v19);
          *v19 = 0LL;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v6;
}
