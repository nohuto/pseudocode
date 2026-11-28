/*
 * XREFs of ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z @ 0x180009A30
 * Callers:
 *     ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1800093A0 (-_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_GetEnumerationFlagsForItem@CACLIShellFolder@@AEAAKPEAUIShellItem@@@Z @ 0x1800F0988 (-_GetEnumerationFlagsForItem@CACLIShellFolder@@AEAAKPEAUIShellItem@@@Z.c)
 *     ?_IsUserLibraryRoot@CDefView@@AEAAHXZ @ 0x1801D18F4 (-_IsUserLibraryRoot@CDefView@@AEAAHXZ.c)
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180222BC0 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     CanIncludeInLibrary @ 0x180462DC0 (CanIncludeInLibrary.c)
 * Callees:
 *     ?GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z @ 0x180009A74 (-GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsItemUnderLibrary(struct IShellItem *a1)
{
  unsigned int v1; // ebx
  struct IShellItem *v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( GetLibraryAncestor(a1, 1, &v3) >= 0 )
  {
    v1 = 1;
    ((void (__fastcall *)(struct IShellItem *))v3->lpVtbl->Release)(v3);
  }
  return v1;
}
