/*
 * XREFs of ?_GetAssociationPath@@YAJPEBG_N1PEAGI@Z @ 0x1802F3BD4
 * Callers:
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x1802EF5AC (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     ?SetProgIdAndHash@@YAJPEAUHKEY__@@PEBG111_N@Z @ 0x1802F1C38 (-SetProgIdAndHash@@YAJPEAUHKEY__@@PEBG111_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetAssociationPath(
        const unsigned __int16 *a1,
        char a2,
        char a3,
        unsigned __int16 *a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  const wchar_t *v10; // r9
  const unsigned __int16 *v12; // r8

  if ( a3 )
  {
    v10 = L"FileExts";
    if ( !a2 )
      v10 = L"UrlAssociations";
    return StringCchPrintfW(
             a4,
             260LL,
             L"Software\\Microsoft\\Windows\\Roaming\\OpenWith\\%s\\%s",
             v10,
             a1,
             a6,
             a7,
             a8,
             a9);
  }
  else
  {
    v12 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s";
    if ( !a2 )
      v12 = L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s";
    return StringCchPrintfW(a4, 260LL, v12, a1);
  }
}
