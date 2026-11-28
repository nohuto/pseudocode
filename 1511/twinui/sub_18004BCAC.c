/*
 * XREFs of sub_18004BCAC @ 0x18004BCAC
 * Callers:
 *     sub_180059CB0 @ 0x180059CB0 (sub_180059CB0.c)
 *     sub_180059D54 @ 0x180059D54 (sub_180059D54.c)
 *     sub_180059ECC @ 0x180059ECC (sub_180059ECC.c)
 *     sub_180574700 @ 0x180574700 (sub_180574700.c)
 * Callees:
 *     sub_18004C56C @ 0x18004C56C (sub_18004C56C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18004BCAC(HKEY hKey, __int64 a2, __int64 a3, int a4, PFILETIME lpFileTime2)
{
  signed int v7; // ebx
  LSTATUS v8; // eax
  LSTATUS InfoKeyW; // eax
  DWORD v10; // esi
  LSTATUS v11; // eax
  _FILETIME ftLastWriteTime; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKeya; // [rsp+68h] [rbp-98h] BYREF
  DWORD cchName; // [rsp+70h] [rbp-90h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+78h] [rbp-88h] BYREF
  WCHAR Name[264]; // [rsp+90h] [rbp-70h] BYREF

  memset(lpSubKey, 0, sizeof(lpSubKey));
  *lpFileTime2 = 0LL;
  v7 = sub_18004C56C(lpSubKey, L"%s\\%s", a2, a3);
  if ( v7 >= 0 )
  {
    if ( a4 == 1 )
      v8 = RegCreateKeyExW(hKey, lpSubKey[0], 0, 0LL, 0, 0xF003Fu, 0LL, &hKeya, 0LL);
    else
      v8 = RegOpenKeyExW(hKey, lpSubKey[0], 0, 0x20019u, &hKeya);
    v7 = v8;
    if ( v8 > 0 )
      v7 = (unsigned __int16)v8 | 0x80070000;
    if ( v7 < 0 )
    {
      if ( v7 == -2147024894 && !a4 )
      {
        GetSystemTimeAsFileTime(lpFileTime2);
        v7 = 0;
      }
    }
    else
    {
      InfoKeyW = RegQueryInfoKeyW(hKeya, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, lpFileTime2);
      v7 = InfoKeyW;
      if ( InfoKeyW > 0 )
        v7 = (unsigned __int16)InfoKeyW | 0x80070000;
      v10 = 0;
      while ( v7 >= 0 )
      {
        cchName = 260;
        v11 = RegEnumKeyExW(hKeya, v10, Name, &cchName, 0LL, 0LL, 0LL, &ftLastWriteTime);
        v7 = v11;
        if ( v11 > 0 )
          v7 = (unsigned __int16)v11 | 0x80070000;
        if ( v7 >= 0 && CompareFileTime(&ftLastWriteTime, lpFileTime2) > 0 )
          *lpFileTime2 = ftLastWriteTime;
        ++v10;
      }
      if ( v7 == -2147024637 )
        v7 = 0;
      if ( v7 >= 0 )
      {
        GetSystemTimeAsFileTime(&ftLastWriteTime);
        if ( CompareFileTime(&ftLastWriteTime, lpFileTime2) < 0 )
          *lpFileTime2 = ftLastWriteTime;
      }
      RegCloseKey(hKeya);
    }
  }
  sub_1800C57DC(lpSubKey);
  return (unsigned int)v7;
}
