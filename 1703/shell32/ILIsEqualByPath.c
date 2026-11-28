/*
 * XREFs of ILIsEqualByPath @ 0x1804735C0
 * Callers:
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180192A80 (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_RefreshView@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180237180 (-_RefreshView@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1803EB298 (-FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 * Callees:
 *     PathComparePaths @ 0x180050CE0 (PathComparePaths.c)
 *     SHGetPathFromIDListEx @ 0x180062B50 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall ILIsEqualByPath(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
{
  unsigned int v3; // ebx
  WCHAR String1[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp-228h] BYREF

  v3 = 0;
  if ( SHGetPathFromIDListEx(a1, pszPath, 0x104u, 2) && SHGetPathFromIDListEx(a2, String1, 0x104u, 2) )
    LOBYTE(v3) = (unsigned int)PathComparePaths(pszPath, String1) == 2;
  return v3;
}
