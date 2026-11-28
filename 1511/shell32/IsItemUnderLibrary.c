/*
 * XREFs of IsItemUnderLibrary @ 0x1804FEA60
 * Callers:
 *     ?_GetEnumerationFlagsForItem@CACLIShellFolder@@AEAAKPEAUIShellItem@@@Z @ 0x180133540 (-_GetEnumerationFlagsForItem@CACLIShellFolder@@AEAAKPEAUIShellItem@@@Z.c)
 *     ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18020D450 (-_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802723B0 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_IsUserLibraryRoot@CDefView@@AEAAHXZ @ 0x1802B8B08 (-_IsUserLibraryRoot@CDefView@@AEAAHXZ.c)
 *     CanIncludeInLibrary @ 0x1804DED20 (CanIncludeInLibrary.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetLibraryAncestor @ 0x1804FE39C (GetLibraryAncestor.c)
 */

__int64 __fastcall IsItemUnderLibrary(__int64 (__fastcall ***a1)(_QWORD, GUID *, IUnknown **))
{
  unsigned int v1; // esi
  IUnknown *v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( (int)GetLibraryAncestor(a1, 1, &v3) >= 0 )
  {
    v1 = 1;
    ((void (__fastcall *)(IUnknown *))v3->lpVtbl->Release)(v3);
  }
  return v1;
}
