/*
 * XREFs of ?_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z @ 0x180099054
 * Callers:
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x18009846C (-GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z.c)
 * Callees:
 *     SHRegOpenKeyMergeWow64 @ 0x18006CB08 (SHRegOpenKeyMergeWow64.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3D04 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall _EnumerateBrowserProgIdsFromAppRegPath(
        HKEY a1,
        const unsigned __int16 *a2,
        unsigned __int16 (*a3)[2][39])
{
  int v4; // edi
  unsigned int v5; // ebx
  const unsigned __int16 **v6; // rsi
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // rdx
  int String; // eax
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v4 = SHRegOpenKeyMergeWow64(a1, a2, (__int64)a3, &hKey);
  if ( v4 >= 0 )
  {
    v5 = 0;
    v6 = (const unsigned __int16 **)&c_rgszBrowserExts;
    do
    {
      if ( v5 >= 2 )
        break;
      v7 = *v6;
      if ( *v6 )
      {
        v8 = L"FileAssociations";
        if ( *v7 == 46 )
          continue;
      }
      v8 = L"UrlAssociations";
      String = SHRegGetStringEx(hKey, v8, v7, 2, (*a3)[v5++], 0x27u);
      ++v6;
      v4 = String;
    }
    while ( String >= 0 );
    RegCloseKey(hKey);
  }
  return (unsigned int)v4;
}
