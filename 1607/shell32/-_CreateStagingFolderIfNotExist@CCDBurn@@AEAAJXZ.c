/*
 * XREFs of ?_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ @ 0x180271428
 * Callers:
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x180271760 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1801081C0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     GetTargetFromMergedFolderIDList @ 0x1802A1CC0 (GetTargetFromMergedFolderIDList.c)
 */

__int64 __fastcall CCDBurn::_CreateStagingFolderIfNotExist(LPCITEMIDLIST *this)
{
  int TargetFromMergedFolderIDList; // ebx
  ITEMIDLIST *pidl; // [rsp+20h] [rbp-238h]
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  TargetFromMergedFolderIDList = GetTargetFromMergedFolderIDList(this[82]);
  if ( TargetFromMergedFolderIDList >= 0 )
  {
    if ( SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 2) )
      STORAGE_SHCreateDirectory(0LL, pszPath);
    else
      TargetFromMergedFolderIDList = -2147467259;
    CoTaskMemFree(pidl);
  }
  return (unsigned int)TargetFromMergedFolderIDList;
}
