/*
 * XREFs of ?_GetAssociationPath@@YAJPEBG_N1PEAGI@Z @ 0x180195984
 * Callers:
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x180194980 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetAssociationPath(
        const wchar_t *pszExtOrProtocol,
        bool fIsExtension,
        bool fRoamingLocation,
        wchar_t *pszPath,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  const wchar_t *v10; // r9
  const wchar_t *v12; // r8

  if ( fRoamingLocation )
  {
    v10 = L"FileExts";
    if ( !fIsExtension )
      v10 = L"UrlAssociations";
    return StringCchPrintfW(
             pszPath,
             0x104uLL,
             L"Software\\Microsoft\\Windows\\Roaming\\OpenWith\\%s\\%s",
             v10,
             pszExtOrProtocol,
             a6,
             a7,
             a8,
             a9);
  }
  else
  {
    v12 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s";
    if ( !fIsExtension )
      v12 = L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s";
    return StringCchPrintfW(pszPath, 0x104uLL, v12, pszExtOrProtocol);
  }
}
