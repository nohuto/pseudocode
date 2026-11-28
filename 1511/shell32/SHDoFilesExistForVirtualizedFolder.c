/*
 * XREFs of SHDoFilesExistForVirtualizedFolder @ 0x180508FF4
 * Callers:
 *     ?_CanShowCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180272A00 (-_CanShowCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?PathContainsFiles@@YAHPEBG@Z @ 0x180508F1C (-PathContainsFiles@@YAHPEBG@Z.c)
 *     SHGetVirtualizedFolderPath @ 0x1805090D0 (SHGetVirtualizedFolderPath.c)
 */

__int64 __fastcall SHDoFilesExistForVirtualizedFolder(LPCWSTR pszPath)
{
  unsigned int v1; // ebx
  WCHAR Buffer; // [rsp+20h] [rbp-438h] BYREF
  _BYTE v5[526]; // [rsp+22h] [rbp-436h] BYREF
  WCHAR pszPatha[264]; // [rsp+230h] [rbp-228h] BYREF

  v1 = 0;
  if ( pszPath )
  {
    Buffer = 0;
    memset_0(v5, 0, 0x206uLL);
    if ( GetSystemDirectoryW(&Buffer, 0x104u) )
    {
      if ( PathIsSameRootW(&Buffer, pszPath)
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
