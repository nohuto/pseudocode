/*
 * XREFs of ?_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z @ 0x18003FC90
 * Callers:
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x180040260 (-GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z.c)
 * Callees:
 *     SHRegOpenKeyMergeWow64 @ 0x1800400B4 (SHRegOpenKeyMergeWow64.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall _EnumerateBrowserProgIdsFromAppRegPath(
        HKEY a1,
        const unsigned __int16 *a2,
        unsigned __int16 (*a3)[2][39])
{
  int v4; // ebx
  int v5; // edi
  const unsigned __int16 **v6; // rsi
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // rdx
  int String; // eax
  HKEY hKey; // [rsp+30h] [rbp-28h]

  v4 = SHRegOpenKeyMergeWow64(a1, a2);
  if ( v4 >= 0 )
  {
    v5 = 0;
    v6 = (const unsigned __int16 **)&c_rgszBrowserExts;
    do
    {
      if ( (unsigned __int64)v5 >= 2 )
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
