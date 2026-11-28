/*
 * XREFs of ?_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z @ 0x1800BD3D0
 * Callers:
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x1800BD314 (-GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z.c)
 * Callees:
 *     SHRegOpenKeyMergeWow64 @ 0x1800BD814 (SHRegOpenKeyMergeWow64.c)
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _EnumerateBrowserProgIdsFromAppRegPath(
        HKEY a1,
        const unsigned __int16 *a2,
        unsigned __int16 (*a3)[2][39])
{
  int v3; // ebp
  int v4; // ebx
  int v5; // edi
  const unsigned __int16 * near **v6; // rsi
  const unsigned __int16 * near *v7; // r8
  const WCHAR *v8; // rdx
  int String; // eax
  HKEY hKey; // [rsp+30h] [rbp-28h]

  v3 = (int)a3;
  v4 = SHRegOpenKeyMergeWow64(a1, a2);
  if ( v4 >= 0 )
  {
    v5 = 0;
    v6 = &c_rgszBrowserExts;
    do
    {
      if ( (unsigned __int64)v5 >= 2 )
        break;
      v7 = *v6;
      if ( *v6 )
      {
        v8 = L"FileAssociations";
        if ( *(_WORD *)v7 == 46 )
          continue;
      }
      v8 = L"UrlAssociations";
      String = SHRegGetStringExW((_DWORD)hKey, (_DWORD)v8, (_DWORD)v7, 2LL, v3 + 78 * v5++);
      ++v6;
      v4 = String;
    }
    while ( String >= 0 );
    RegCloseKey(hKey);
  }
  return (unsigned int)v4;
}
