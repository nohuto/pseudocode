/*
 * XREFs of FreeConfirmConflictItem @ 0x1801A720C
 * Callers:
 *     ?Release@?$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ @ 0x1801A71D4 (-Release@-$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ.c)
 *     ?CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803A2A2C (-CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolu.c)
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z @ 0x1803A2B80 (-Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_.c)
 *     ?OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z @ 0x1803A2ECC (-OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803A3614 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 *     ?_CheckForDeletedItem@CConflictResolutionDlg@@AEAAXXZ @ 0x1803A388C (-_CheckForDeletedItem@CConflictResolutionDlg@@AEAAXXZ.c)
 *     ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1803A3B24 (-_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z.c)
 *     ?_InitAlternateName@CItemTile@@AEAAJXZ @ 0x1803A3DF4 (-_InitAlternateName@CItemTile@@AEAAJXZ.c)
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ @ 0x1803A4260 (-_InitItems@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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
