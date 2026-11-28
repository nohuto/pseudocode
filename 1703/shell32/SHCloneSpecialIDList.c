/*
 * XREFs of SHCloneSpecialIDList @ 0x1800C2590
 * Callers:
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800646E0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     Printers_RegisterWindowW @ 0x1801BA850 (Printers_RegisterWindowW.c)
 *     InvokeFolderPidl @ 0x1801EA4B0 (InvokeFolderPidl.c)
 *     ?_DeleteOldRemovableLinks@@YAXXZ @ 0x18021C648 (-_DeleteOldRemovableLinks@@YAXXZ.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x180246718 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 *     ?ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z @ 0x1802EDA40 (-ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18042E750 (-DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

LPITEMIDLIST __stdcall SHCloneSpecialIDList(HWND hwnd, int csidl, BOOL fCreate)
{
  ITEMIDLIST *v4; // rbx
  int v5; // edx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v5 = csidl | 0x8000;
  if ( !fCreate )
    v5 = csidl;
  if ( !SHGetSpecialFolderLocation(hwnd, v5, &ppidl) )
    return ppidl;
  return v4;
}
