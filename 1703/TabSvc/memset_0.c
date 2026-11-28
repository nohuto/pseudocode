/*
 * XREFs of memset_0 @ 0x18000BBE6
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800013A0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180001620 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001900 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 *     ??1CPenProcess@@QEAA@XZ @ 0x180002944 (--1CPenProcess@@QEAA@XZ.c)
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180002B70 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     ?UpdateVersionString@@YAXXZ @ 0x180002C94 (-UpdateVersionString@@YAXXZ.c)
 *     ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x180002E30 (-CreateACLedTabtipRegKey@@YAJPEAG@Z.c)
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x180003154 (-_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z.c)
 *     ?GetACE@CAccessAce@CDacl@ATL@@UEBAPEAXXZ @ 0x180003490 (-GetACE@CAccessAce@CDacl@ATL@@UEBAPEAXXZ.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800048C0 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x180005494 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x180005598 (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x1800058D0 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x1800075D0 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ?LicenseCheck@@YAHXZ @ 0x1800077D0 (-LicenseCheck@@YAHXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x1800180F0 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180018390 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?CreateMutexInSession@CPenProcess@@AEAAPEAXXZ @ 0x18001910C (-CreateMutexInSession@CPenProcess@@AEAAPEAXXZ.c)
 *     ?GetACE@CAccessObjectAce@CDacl@ATL@@UEBAPEAXXZ @ 0x180019270 (-GetACE@CAccessObjectAce@CDacl@ATL@@UEBAPEAXXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}
