/*
 * XREFs of FreeConfirmConflictItem @ 0x1801A2C78
 * Callers:
 *     ?Release@?$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ @ 0x1801A2C40 (-Release@-$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ.c)
 *     ?CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803A4AFC (-CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolu.c)
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z @ 0x1803A4C50 (-Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_.c)
 *     ?OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z @ 0x1803A4F9C (-OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803A56E4 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 *     ?_CheckForDeletedItem@CConflictResolutionDlg@@AEAAXXZ @ 0x1803A595C (-_CheckForDeletedItem@CConflictResolutionDlg@@AEAAXXZ.c)
 *     ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1803A5BF4 (-_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z.c)
 *     ?_InitAlternateName@CItemTile@@AEAAJXZ @ 0x1803A5EC4 (-_InitAlternateName@CItemTile@@AEAAJXZ.c)
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ @ 0x1803A6330 (-_InitItems@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall FreeConfirmConflictItem(LPVOID *a1)
{
  LPVOID v2; // rcx

  v2 = *a1;
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  CoTaskMemFree(a1[1]);
  CoTaskMemFree(a1[2]);
  CoTaskMemFree(a1[3]);
  CoTaskMemFree(a1[4]);
  return memset_0(a1, 0, 0x30uLL);
}
