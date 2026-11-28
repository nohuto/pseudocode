/*
 * XREFs of ?_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ @ 0x1800BAA9C
 * Callers:
 *     ?_StartService@CPublishedItemsService@@AEAAJXZ @ 0x1800BA9FC (-_StartService@CPublishedItemsService@@AEAAJXZ.c)
 * Callees:
 *     SHGetUserSid @ 0x1800296D8 (SHGetUserSid.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

char __fastcall CPublishedItemsService::_HasPublishedItems(CPublishedItemsService *this)
{
  char v1; // di
  void *v2; // rcx
  DWORD v3; // ebx
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp-98h] BYREF
  DWORD cValues; // [rsp+78h] [rbp-90h] BYREF
  DWORD cchValueName[3]; // [rsp+7Ch] [rbp-8Ch] BYREF
  WCHAR ValueName[512]; // [rsp+88h] [rbp-80h] BYREF

  v1 = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Function Discovery\\RegistryStore\\Publication\\Explorer",
          0,
          1u,
          &hKey) )
  {
    if ( (int)SHGetUserSid(v2, (LPWSTR *)&hMem) >= 0 )
    {
      if ( !RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL) )
      {
        v3 = cValues;
        do
        {
          if ( !v3 )
            break;
          cchValueName[0] = 512;
          if ( !RegEnumValueW(hKey, v3 - 1, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL)
            && wcsstr(ValueName, (const wchar_t *)hMem) )
          {
            v1 = 1;
          }
          --v3;
        }
        while ( !v1 );
      }
      LocalFree(hMem);
    }
    RegCloseKey(hKey);
  }
  return v1;
}
