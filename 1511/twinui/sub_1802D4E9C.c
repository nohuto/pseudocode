/*
 * XREFs of sub_1802D4E9C @ 0x1802D4E9C
 * Callers:
 *     sub_1802D43F4 @ 0x1802D43F4 (sub_1802D43F4.c)
 *     sub_1802D4830 @ 0x1802D4830 (sub_1802D4830.c)
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180571C30 @ 0x180571C30 (sub_180571C30.c)
 */

__int64 __fastcall sub_1802D4E9C(PHKEY phkResult, LPCWSTR *a2)
{
  LSTATUS v4; // eax
  signed int v5; // ebx
  LPCWSTR v6; // rsi
  LSTATUS v7; // eax
  HKEY *phkResulta; // [rsp+20h] [rbp-30h]
  LPCWSTR lpSubKey; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  HKEY hKey; // [rsp+60h] [rbp+10h] BYREF

  *phkResult = 0LL;
  if ( a2 )
    *a2 = 0LL;
  unknown_libname_1(&hKey);
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\WindowsUpdate\\UpdateDiscoverability",
         0,
         0x20019u,
         &hKey);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    lpSubKey = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    sub_1800C57DC((__int64)&lpSubKey);
    v11 = -1LL;
    v12 = -1LL;
    v5 = sub_180571C30(hKey, 0LL, 0LL, 2LL);
    if ( v5 >= 0 )
    {
      phkResulta = phkResult;
      v6 = lpSubKey;
      v7 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, phkResulta);
      v5 = v7;
      if ( v7 > 0 )
        v5 = (unsigned __int16)v7 | 0x80070000;
      if ( v5 >= 0 && a2 )
      {
        lpSubKey = 0LL;
        v12 = 0LL;
        v11 = 0LL;
        *a2 = v6;
      }
    }
    sub_1800C57DC((__int64)&lpSubKey);
  }
  sub_1800B1F58(&hKey);
  return (unsigned int)v5;
}
