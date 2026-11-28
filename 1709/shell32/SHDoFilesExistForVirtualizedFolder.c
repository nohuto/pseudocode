/*
 * XREFs of SHDoFilesExistForVirtualizedFolder @ 0x18047D008
 * Callers:
 *     ?_CanShowCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180224CE0 (-_CanShowCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?PathContainsFiles@@YAHPEBG@Z @ 0x18047CF40 (-PathContainsFiles@@YAHPEBG@Z.c)
 *     SHGetVirtualizedFolderPath @ 0x18047D0DC (SHGetVirtualizedFolderPath.c)
 */

__int64 __fastcall SHDoFilesExistForVirtualizedFolder(LPCWSTR pszPath)
{
  unsigned int v1; // ebx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR pszPatha[264]; // [rsp+230h] [rbp-228h] BYREF

  v1 = 0;
  if ( pszPath )
  {
    memset_0(Buffer, 0, 0x208uLL);
    if ( GetSystemDirectoryW(Buffer, 0x104u) )
    {
      if ( PathIsSameRootW(Buffer, pszPath)
        && PathIsDirectoryW(pszPath)
        && (int)SHGetVirtualizedFolderPath(pszPath, pszPatha) >= 0
        && PathIsDirectoryW(pszPatha) )
      {
        return (unsigned int)PathContainsFiles(pszPatha) != 0;
      }
    }
  }
  return v1;
}
