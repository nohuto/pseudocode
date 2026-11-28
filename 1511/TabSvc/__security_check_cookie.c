/*
 * XREFs of __security_check_cookie @ 0x18000B3D0
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x180001140 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180001520 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001AE0 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180001F60 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ??0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ @ 0x1800021E0 (--0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ.c)
 *     ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x180002A4C (-CreateACLedTabtipRegKey@@YAJPEAG@Z.c)
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180002B90 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x180003340 (-Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z.c)
 *     LUASetUIAToken @ 0x180004220 (LUASetUIAToken.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180004B60 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x1800056FC (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x1800061DC (-CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ.c)
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x180007300 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ?LicenseCheck@@YAHXZ @ 0x180007500 (-LicenseCheck@@YAHXZ.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x18000A700 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     __GSHandlerCheckCommon @ 0x18000B93C (__GSHandlerCheckCommon.c)
 *     ?_SetServiceTypeTriggerStarted@CServiceModule@@AEAAHXZ @ 0x180018BD8 (-_SetServiceTypeTriggerStarted@CServiceModule@@AEAAHXZ.c)
 *     ?CreateMutexInSession@CPenProcess@@AEAAPEAXXZ @ 0x180019794 (-CreateMutexInSession@CPenProcess@@AEAAPEAXXZ.c)
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x18001A5FC (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
