/*
 * XREFs of ?GetBackupPath@CBackupLocationManager@@QEBAJPEBGPEAPEAG@Z @ 0x1803EB4D8
 * Callers:
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1803EAF00 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180062B50 (SHGetPathFromIDListEx.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CBackupLocationManager::GetBackupPath(
        PCWSTR *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  HRESULT Error; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  Error = SHGetKnownFolderIDList(&FOLDERID_UserPinned, 0x9000u, 0LL, &ppidl);
  if ( Error >= 0 )
  {
    if ( SHGetPathFromIDListEx(ppidl, pszPath, 0x104u, 2) )
    {
      Error = PathCchAppend(pszPath, 0x104uLL, *this);
      if ( Error >= 0 )
      {
        if ( !PathFileExistsW(pszPath) && !CreateDirectoryW(pszPath, 0LL) )
          Error = ResultFromKnownLastError();
        if ( Error >= 0 )
          Error = SHStrDupW(pszPath, a3);
      }
    }
    else
    {
      Error = -2147024882;
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)Error;
}
