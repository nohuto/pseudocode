/*
 * XREFs of ?InitializeDirectUI@@YAJXZ @ 0x180064398
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18006EF00 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x1802D4490 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x18035DAC4 (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803A56E4 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x1803AA210 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x180415930 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x180064400 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?DUI_ShellStyleSheet_InitProcess@@YAJXZ @ 0x18006483C (-DUI_ShellStyleSheet_InitProcess@@YAJXZ.c)
 *     ?DUI_ShellStyleSheet_UninitProcess@@YAXXZ @ 0x18008A9E4 (-DUI_ShellStyleSheet_UninitProcess@@YAXXZ.c)
 */

__int64 InitializeDirectUI(void)
{
  int inited; // ebx
  unsigned int v1; // eax

  inited = 0;
  AcquireSRWLockExclusive(&g_srwDirectUILock);
  v1 = g_cDirectUIInitialized;
  if ( g_cDirectUIInitialized || g_fDUI_ShellStyleSheet_ProcessInitialized )
  {
LABEL_6:
    g_cDirectUIInitialized = v1 + 1;
    goto LABEL_7;
  }
  inited = DUI_ShellStyleSheet_InitProcess();
  if ( inited >= 0 )
  {
    inited = _InitializeDUIFrameClasses();
    if ( inited < 0 )
    {
      DUI_ShellStyleSheet_UninitProcess();
      goto LABEL_7;
    }
    v1 = g_cDirectUIInitialized;
    goto LABEL_6;
  }
LABEL_7:
  ReleaseSRWLockExclusive(&g_srwDirectUILock);
  return (unsigned int)inited;
}
