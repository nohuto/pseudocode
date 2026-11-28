/*
 * XREFs of WPP_SF_sD @ 0x180018AC4
 * Callers:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x1800010A0 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800012F0 (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800013A0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001900 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180001E20 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x1800025C0 (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180002668 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180002B70 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     ?UpdateVersionString@@YAXXZ @ 0x180002C94 (-UpdateVersionString@@YAXXZ.c)
 *     ?AddUserAgentString@@YAJK@Z @ 0x1800031FC (-AddUserAgentString@@YAJK@Z.c)
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x180004650 (-_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800048C0 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180004D00 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x1800050E4 (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     ?_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ @ 0x18000528C (-_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x1800056F0 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x1800058D0 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x1800059BC (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180005A44 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005B70 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x180005ED8 (-CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ.c)
 *     ?GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z @ 0x180006070 (-GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z.c)
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x180006640 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006780 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x1800075D0 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180017F44 (-OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180018030 (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?_SetServiceTypeTriggerStarted@CServiceModule@@AEAAHXZ @ 0x180018624 (-_SetServiceTypeTriggerStarted@CServiceModule@@AEAAHXZ.c)
 *     ?RemoveUserAgentString@@YAJK@Z @ 0x180019A44 (-RemoveUserAgentString@@YAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_sD(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // rax
  __int64 v5; // rax
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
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
  if ( !a4 )
    a4 = "NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4, v5, va);
}
