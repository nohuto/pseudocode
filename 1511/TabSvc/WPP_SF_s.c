/*
 * XREFs of WPP_SF_s @ 0x180018E8C
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x180001140 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800012C0 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180001390 (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x180001440 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180001520 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x1800017B0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180001980 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?Stop@CPenProcess@@QEAAHXZ @ 0x180001A40 (-Stop@CPenProcess@@QEAAHXZ.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180002858 (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x180002914 (-OnSessionLogoff@CServiceModule@@QEAAXK@Z.c)
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x180002D3C (-_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z.c)
 *     ?GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z @ 0x180003F60 (-GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z.c)
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x180004020 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x1800044D0 (-_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z.c)
 *     ?_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ @ 0x1800049E4 (-_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180004B60 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180004FA0 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180005090 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x1800053D4 (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     ?Start@CServiceModule@@QEAAHXZ @ 0x18000544C (-Start@CServiceModule@@QEAAHXZ.c)
 *     ?_AdjustServiceType@CServiceModule@@AEAAHH@Z @ 0x180005554 (-_AdjustServiceType@CServiceModule@@AEAAHH@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x180005870 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180005A10 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180005BC0 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180005CB0 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180005D3C (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005E74 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x180005FA0 (-Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z.c)
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x180007300 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x18000A700 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ?UpdateVersionString@@YAXXZ @ 0x18000AA1C (-UpdateVersionString@@YAXXZ.c)
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x1800184D4 (-OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800185C8 (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x18001868C (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x1800188B0 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180018938 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x180018A98 (-Stop@CServiceModule@@QEAAXXZ.c)
 *     ?_SetServiceTypeTriggerStarted@CServiceModule@@AEAAHXZ @ 0x180018BD8 (-_SetServiceTypeTriggerStarted@CServiceModule@@AEAAHXZ.c)
 *     ?_StopServiceAsync@CServiceModule@@AEAAHXZ @ 0x180018E04 (-_StopServiceAsync@CServiceModule@@AEAAHXZ.c)
 *     ?CreateMutexInSession@CPenProcess@@AEAAPEAXXZ @ 0x180019794 (-CreateMutexInSession@CPenProcess@@AEAAPEAXXZ.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x18001A31C (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x18001A48C (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v4; // r10
  __int64 v5; // r10
  const char *v6; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  v6 = "NULL";
  if ( a4 )
    v6 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, v6, v5, 0LL);
}
