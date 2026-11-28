/*
 * XREFs of ILIsParentByPath @ 0x180152554
 * Callers:
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ @ 0x1801521F4 (-_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802E44A8 (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180478578 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180478FF8 (-IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     PathComparePaths @ 0x1800AC920 (PathComparePaths.c)
 *     SHGetPathFromIDListEx @ 0x1801081C0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall ILIsParentByPath(const ITEMIDLIST *a1, const ITEMIDLIST *a2, unsigned int a3)
{
  unsigned int v5; // ebx
  char v6; // al
  WCHAR String1[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp-228h] BYREF

  v5 = 0;
  if ( SHGetPathFromIDListEx(a1, pszPath, 0x104u, 16777218) && SHGetPathFromIDListEx(a2, String1, 0x104u, 16777218) )
  {
    v6 = PathComparePaths(pszPath, String1);
    if ( (v6 & 4) != 0 )
    {
      return a3;
    }
    else if ( (v6 & 8) != 0 )
    {
      LOBYTE(v5) = a3 == 0;
    }
  }
  return v5;
}
