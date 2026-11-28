/*
 * XREFs of ?_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z @ 0x1800BD6E0
 * Callers:
 *     ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1800BD48C (-_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

bool __fastcall _IsBrowserApp(HKEY hKey, LPCWSTR lpSubKey)
{
  LSTATUS v4; // eax
  int v5; // r9d
  bool v6; // sf
  bool v7; // bl
  const WCHAR **v8; // rdi
  int v9; // esi
  const WCHAR *v10; // r8
  const WCHAR *v11; // rdx
  LSTATUS ValueW; // eax
  bool v13; // sf
  LSTATUS v15; // eax
  bool v16; // sf
  DWORD pcbData; // [rsp+40h] [rbp-29h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-21h] BYREF
  _BYTE pvData[80]; // [rsp+50h] [rbp-19h] BYREF

  hkey = 0LL;
  v4 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, &hkey);
  v6 = v4 < 0;
  if ( v4 > 0 )
    v6 = 1;
  if ( !v6 )
    goto LABEL_4;
  v15 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20219u, &hkey);
  v16 = v15 < 0;
  if ( v15 > 0 )
    v16 = 1;
  if ( v16 )
    return 0;
LABEL_4:
  v7 = 1;
  v8 = (const WCHAR **)&c_rgszBrowserExts;
  v9 = 0;
  do
  {
    if ( (unsigned __int64)v9 >= 2 )
      break;
    v10 = *v8;
    if ( *v8 )
    {
      v11 = L"FileAssociations";
      if ( *v10 == 46 )
        continue;
    }
    v11 = L"UrlAssociations";
    pcbData = 78;
    ValueW = RegGetValueW(hkey, v11, v10, 2u, 0LL, pvData, &pcbData);
    v13 = ValueW < 0;
    if ( ValueW > 0 )
      v13 = 1;
    v7 = !v13;
    ++v9;
    ++v8;
  }
  while ( !v13 );
  if ( v7
    && (int)SHRegGetBOOLWithREGSAM((_DWORD)hkey, 0, (unsigned int)L"Hidden", v5, (__int64)&pcbData) >= 0
    && pcbData )
  {
    v7 = 0;
  }
  RegCloseKey(hkey);
  return v7;
}
