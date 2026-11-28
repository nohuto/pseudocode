/*
 * XREFs of ?_GetAppPathKeyHelper@@YAJPEAUHKEY__@@PEBGPEAPEAU1@@Z @ 0x1802FB240
 * Callers:
 *     ?_GetAppPathKey@@YAJPEBGW4ASSOCIATIONLEVEL@@PEAPEAUHKEY__@@@Z @ 0x1802FB1F0 (-_GetAppPathKey@@YAJPEBGW4ASSOCIATIONLEVEL@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180076930 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetAppPathKeyHelper(HKEY hKey, const unsigned __int16 *a2, PHKEY phkResult)
{
  LSTATUS v6; // eax
  int v7; // ebx
  WCHAR *v8; // rdi
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  LPCWSTR lpSubKey; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKeya; // [rsp+38h] [rbp-30h] BYREF

  *phkResult = 0LL;
  v6 = RegOpenKeyExW(hKey, L"SOFTWARE\\RegisteredApplications", 0, 0x20019u, &hKeya);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v7 >= 0 )
  {
    v7 = SHRegAllocData(hKeya, 0LL, a2, 2u, (void **)&lpSubKey, 0LL);
    if ( v7 >= 0 )
    {
      v8 = (WCHAR *)lpSubKey;
      v9 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, phkResult);
      v7 = v9;
      if ( v9 > 0 )
        v7 = (unsigned __int16)v9 | 0x80070000;
      if ( v7 < 0 )
      {
        v10 = RegOpenKeyExW(hKey, v8, 0, 0x20219u, phkResult);
        v7 = v10;
        if ( v10 > 0 )
          v7 = (unsigned __int16)v10 | 0x80070000;
      }
      CoTaskMemFree(v8);
    }
    RegCloseKey(hKeya);
  }
  return (unsigned int)v7;
}
