/*
 * XREFs of SHCloneSpecialIDList @ 0x1800DB780
 * Callers:
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x180106930 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     Printers_RegisterWindowW @ 0x18023AF60 (Printers_RegisterWindowW.c)
 *     InvokeFolderPidl @ 0x180245574 (InvokeFolderPidl.c)
 *     ?_DeleteOldRemovableLinks@@YAXXZ @ 0x18026C8D0 (-_DeleteOldRemovableLinks@@YAXXZ.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x180290350 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 *     ?ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z @ 0x18032DFE0 (-ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804ADAB0 (-DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

LPITEMIDLIST __stdcall SHCloneSpecialIDList(HWND hwnd, int csidl, BOOL fCreate)
{
  ITEMIDLIST *v3; // rbx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( fCreate )
    csidl |= 0x8000u;
  if ( !SHGetSpecialFolderLocation(hwnd, csidl, &ppidl) )
    return ppidl;
  return v3;
}
