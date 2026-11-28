/*
 * XREFs of memset_0 @ 0x18000BD62
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180001520 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001AE0 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 *     ??0CPenProcess@@QEAA@XZ @ 0x180002120 (--0CPenProcess@@QEAA@XZ.c)
 *     ??1CPenProcess@@QEAA@XZ @ 0x18000276C (--1CPenProcess@@QEAA@XZ.c)
 *     ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x180002A4C (-CreateACLedTabtipRegKey@@YAJPEAG@Z.c)
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x180002D3C (-_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z.c)
 *     ?GetACE@CAccessAce@CDacl@ATL@@UEBAPEAXXZ @ 0x1800030A0 (-GetACE@CAccessAce@CDacl@ATL@@UEBAPEAXXZ.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180004B60 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x1800055F0 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x1800056FC (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180005BC0 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x180007300 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ?LicenseCheck@@YAHXZ @ 0x180007500 (-LicenseCheck@@YAHXZ.c)
 *     ?UpdateVersionString@@YAXXZ @ 0x18000AA1C (-UpdateVersionString@@YAXXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x18001868C (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180018938 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?CreateMutexInSession@CPenProcess@@AEAAPEAXXZ @ 0x180019794 (-CreateMutexInSession@CPenProcess@@AEAAPEAXXZ.c)
 *     ?GetACE@CAccessObjectAce@CDacl@ATL@@UEBAPEAXXZ @ 0x180019920 (-GetACE@CAccessObjectAce@CDacl@ATL@@UEBAPEAXXZ.c)
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x18001A5FC (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}
