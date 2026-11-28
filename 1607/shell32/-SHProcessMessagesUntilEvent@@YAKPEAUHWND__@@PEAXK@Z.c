/*
 * XREFs of ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18007499C
 * Callers:
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1800098E8 (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z @ 0x180074700 (-s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z.c)
 *     ?Wait@CEventResult@@QEAAJHKPEAH@Z @ 0x180074908 (-Wait@CEventResult@@QEAAJHKPEAH@Z.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800B27B8 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x18027A118 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802B2EAC (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802B42EC (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     LaunchDiskCleanup @ 0x1802B4544 (LaunchDiskCleanup.c)
 *     ?CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z @ 0x1802B5674 (-CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z.c)
 *     ?_CloseFile@CFileInUsePLMResolver@@AEAAJW4CloseType@1@@Z @ 0x18040C488 (-_CloseFile@CFileInUsePLMResolver@@AEAAJW4CloseType@1@@Z.c)
 *     ?_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x180552B98 (-_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x180552E84 (-_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800749F0 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

unsigned int __fastcall SHProcessMessagesUntilEvent(HWND a1, void *a2, unsigned int a3)
{
  void *v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = a2;
  return SHProcessMessagesUntilEventsEx(a1, &v4, a2 != 0LL, a3, 0x1CFFu, 0);
}
