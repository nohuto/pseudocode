/*
 * XREFs of ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x180153D6C
 * Callers:
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x180153E08 (-_IsLFNDrive@CNewMenu@@AEAAHXZ.c)
 * Callees:
 *     IsLFNDriveW @ 0x180080980 (IsLFNDriveW.c)
 *     SHGetTargetFolderIDList @ 0x18008D160 (SHGetTargetFolderIDList.c)
 *     SHGetPathFromIDListEx @ 0x1801081C0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CNewMenu::_GetIsLFNDrive(CNewMenu *this)
{
  const struct _ITEMIDLIST_RELATIVE *v2; // rcx
  LPCITEMIDLIST pidl[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 8);
  pszPath[0] = 0;
  if ( (int)SHGetTargetFolderIDList(v2, pidl, 0) >= 0 )
  {
    SHGetPathFromIDListEx(pidl[0], pszPath, 0x104u, 0);
    CoTaskMemFree((LPVOID)pidl[0]);
  }
  *((_DWORD *)this + 29) = 2 - IsLFNDriveW(pszPath);
}
