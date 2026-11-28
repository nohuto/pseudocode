/*
 * XREFs of GetFileNameFromBrowse @ 0x18022DB90
 * Callers:
 *     BrowseForIconFile @ 0x18019E798 (BrowseForIconFile.c)
 *     SHELL32_GetFileNameFromBrowse @ 0x1802609E0 (SHELL32_GetFileNameFromBrowse.c)
 * Callees:
 *     SHGetFileNameFromBrowse @ 0x18022DBF0 (SHGetFileNameFromBrowse.c)
 */

BOOL __stdcall GetFileNameFromBrowse(
        HWND hwnd,
        PWSTR pszFilePath,
        UINT cchFilePath,
        PCWSTR pszWorkingDir,
        PCWSTR pszDefExt,
        PCWSTR pszFilters,
        PCWSTR pszTitle)
{
  BOOL v7; // ebx

  v7 = 0;
  if ( !pszFilePath )
    return 0;
  LOBYTE(v7) = (int)SHGetFileNameFromBrowse(
                      hwnd,
                      pszFilePath,
                      cchFilePath,
                      (unsigned __int16 *)pszWorkingDir,
                      (unsigned __int16 *)pszDefExt,
                      (unsigned __int16 *)pszFilters,
                      (unsigned __int16 *)pszTitle,
                      0) >= 0;
  return v7;
}
