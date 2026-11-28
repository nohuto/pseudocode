/*
 * XREFs of ?_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z @ 0x18003FF98
 * Callers:
 *     ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18003FD4C (-_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18003F064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     SHRegOpenKeyMergeWow64 @ 0x1800400B4 (SHRegOpenKeyMergeWow64.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

bool __fastcall _IsBrowserApp(HKEY a1, const unsigned __int16 *a2)
{
  bool v2; // bl
  const WCHAR **v3; // rdi
  int v4; // esi
  const WCHAR *v5; // r8
  const WCHAR *v6; // rdx
  LSTATUS ValueW; // eax
  bool v8; // sf
  HKEY hkey; // [rsp+40h] [rbp-88h]
  DWORD pcbData; // [rsp+48h] [rbp-80h] BYREF
  _BYTE pvData[80]; // [rsp+50h] [rbp-78h] BYREF

  if ( (int)SHRegOpenKeyMergeWow64(a1, a2) < 0 )
    return 0;
  v2 = 1;
  v3 = (const WCHAR **)&c_rgszBrowserExts;
  v4 = 0;
  do
  {
    if ( (unsigned __int64)v4 >= 2 )
      break;
    v5 = *v3;
    if ( *v3 )
    {
      v6 = L"FileAssociations";
      if ( *v5 == 46 )
        continue;
    }
    v6 = L"UrlAssociations";
    pcbData = 78;
    ValueW = RegGetValueW(hkey, v6, v5, 2u, 0LL, pvData, &pcbData);
    v8 = ValueW < 0;
    if ( ValueW > 0 )
      v8 = 1;
    v2 = !v8;
    ++v4;
    ++v3;
  }
  while ( !v8 );
  if ( v2 && (int)SHRegGetBOOLWithREGSAM(hkey, 0LL, L"Hidden", 0, (int *)&pcbData) >= 0 && pcbData )
    v2 = 0;
  RegCloseKey(hkey);
  return v2;
}
