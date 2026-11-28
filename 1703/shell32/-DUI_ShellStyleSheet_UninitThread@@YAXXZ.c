/*
 * XREFs of ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x1800C1424
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18007B4E0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x1802D68C0 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803A3614 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x1803A81B0 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x180413040 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?_DUI_ShellStyleSheet_UninitThreadIfPossible@@YAXXZ @ 0x1800C145C (-_DUI_ShellStyleSheet_UninitThreadIfPossible@@YAXXZ.c)
 */

void DUI_ShellStyleSheet_UninitThread(void)
{
  char *v0; // rbx

  v0 = (char *)TlsGetValue(g_dwSlotThreadInitCount) - 1;
  TlsSetValue(g_dwSlotThreadInitCount, v0);
  if ( !v0 )
    _DUI_ShellStyleSheet_UninitThreadIfPossible();
}
