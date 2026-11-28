/*
 * XREFs of WinMain @ 0x1400212E0
 * Callers:
 *     __mainCRTStartup @ 0x14002B198 (__mainCRTStartup.c)
 * Callees:
 *     ?RecordLastLogoffEndTime@@YAXXZ @ 0x140005B34 (-RecordLastLogoffEndTime@@YAXXZ.c)
 *     ?ToUninitialize@@YAKXZ @ 0x140005F10 (-ToUninitialize@@YAKXZ.c)
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005FB4 (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000BDA0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     WluiInformLogonUI @ 0x14000C5FC (WluiInformLogonUI.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000E530 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x140018890 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     WluiiStartupImpl @ 0x140019120 (WluiiStartupImpl.c)
 *     StringCchPrintfW @ 0x140019610 (StringCchPrintfW.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     StateMachineRun @ 0x14001AC60 (StateMachineRun.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14001BE40 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14001CCDC (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14001CD04 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x14001CD70 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x14001E100 (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14001E3A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001EFD0 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001F2E8 (-WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?AsyncLogoffSupportInit@@YAKXZ @ 0x140020888 (-AsyncLogoffSupportInit@@YAKXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140023080 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400230CC (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     RemoveCriticalPrivileges @ 0x1400237B0 (RemoveCriticalPrivileges.c)
 *     ?ToInitialize@@YAKXZ @ 0x1400239DC (-ToInitialize@@YAKXZ.c)
 *     StartLoadingFonts @ 0x140023A58 (StartLoadingFonts.c)
 *     ?WlStateMachineInitialize@@YAKXZ @ 0x140023A94 (-WlStateMachineInitialize@@YAKXZ.c)
 *     ?RemoveTokenPrivileges@@YAJXZ @ 0x140023F58 (-RemoveTokenPrivileges@@YAJXZ.c)
 *     ?InitializeCustomThreadPool@@YAKXZ @ 0x140024088 (-InitializeCustomThreadPool@@YAKXZ.c)
 *     SetProfilesLocation @ 0x140024150 (SetProfilesLocation.c)
 *     InitDebugHelpers @ 0x140024220 (InitDebugHelpers.c)
 *     ?FixAdvapiHKEYCache@@YAXXZ @ 0x14002436C (-FixAdvapiHKEYCache@@YAXXZ.c)
 *     ?JobManagerInitialize@@YAKXZ @ 0x1400243B8 (-JobManagerInitialize@@YAKXZ.c)
 *     ?SetProcessPriority@@YAHXZ @ 0x14002443C (-SetProcessPriority@@YAHXZ.c)
 *     UmsHlprInit @ 0x140024490 (UmsHlprInit.c)
 *     ?WppStart@@YAKEK@Z @ 0x140024CD0 (-WppStart@@YAKEK@Z.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x140025248 (-WMsgClntTerminate@@YAKXZ.c)
 *     ?WlStateMachineCleanUp@@YAXXZ @ 0x1400255B8 (-WlStateMachineCleanUp@@YAXXZ.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     WluiShutdown @ 0x140027E54 (WluiShutdown.c)
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400282FC (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?JobManagerUninitialize@@YAXXZ @ 0x140028584 (-JobManagerUninitialize@@YAXXZ.c)
 *     EasEngineUninitialize @ 0x14002879C (EasEngineUninitialize.c)
 *     ?AsyncLogoffSupportUninit@@YAXXZ @ 0x140028824 (-AsyncLogoffSupportUninit@@YAXXZ.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     WppCleanupUm @ 0x1400289F8 (WppCleanupUm.c)
 *     ?CleanupCustomThreadPool@@YAXXZ @ 0x140028B4C (-CleanupCustomThreadPool@@YAXXZ.c)
 *     WlNotificationClientDestroy @ 0x140028B88 (WlNotificationClientDestroy.c)
 *     ?SetupDestroySplashScreen@@YAXXZ @ 0x140028BA8 (-SetupDestroySplashScreen@@YAXXZ.c)
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ @ 0x140028C74 (-FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x1400290AC (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     MyRtlAdjustPrivilege @ 0x140029240 (MyRtlAdjustPrivilege.c)
 *     ?ShouldSetupExecute@@YAHXZ @ 0x14002A290 (-ShouldSetupExecute@@YAHXZ.c)
 *     ?IsSetupAvailable@@YAHXZ @ 0x14002A3C0 (-IsSetupAvailable@@YAHXZ.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x14002A630 (-WinLogonBootShell@@YAKH@Z.c)
 *     ?SbBootPrompt@@YAJXZ @ 0x14002A7CC (-SbBootPrompt@@YAJXZ.c)
 *     ?IsMiniNTMode@@YAHXZ @ 0x14002A86C (-IsMiniNTMode@@YAHXZ.c)
 *     WPP_SF_sss @ 0x14002A8CC (WPP_SF_sss.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x14002C720 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x14002C774 (IsWinLogonExtPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14002CFA4 (IsLoadLocalFontsPresent.c)
 *     IsCreateWindowStationWPresent @ 0x14002D3D4 (IsCreateWindowStationWPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002D774 (IsWinStationGetAllUserSessionsPresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14002DD74 (IsDwmpNotifyUserLogoffPresent.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x1400387FC (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x14003D02C (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_lll @ 0x14004629C (WPP_SF_lll.c)
 *     ?IsOOBETransitionUXVisible@@YA_NXZ @ 0x14005EB38 (-IsOOBETransitionUXVisible@@YA_NXZ.c)
 *     ShutdownActionToFlags @ 0x14005EB8C (ShutdownActionToFlags.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x14005EBE4 (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14005ECFC (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x140060684 (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     ?ClaimSetupLaunch@@YAHXZ @ 0x14006B700 (-ClaimSetupLaunch@@YAHXZ.c)
 *     CreateSetupLaunchClaimEvent @ 0x14006B760 (CreateSetupLaunchClaimEvent.c)
 *     ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z @ 0x14006BC8C (-SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z.c)
 */

int __stdcall WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nShowCmd)
{
  int v4; // r15d
  int v5; // r12d
  int v6; // r14d
  int v7; // esi
  __int64 *v8; // rbx
  __int64 *v9; // rdi
  __int64 v10; // r8
  unsigned int v11; // eax
  unsigned int PrimaryTerminal; // ebx
  CMachine *v13; // r10
  __int64 v14; // rdx
  __int64 v15; // r9
  DWORD LastError; // eax
  unsigned int v17; // eax
  BOOL v18; // eax
  int v19; // eax
  const char *v20; // r9
  const char *v21; // rcx
  const char *v22; // rax
  __int64 v23; // rbx
  HKEY v24; // rcx
  unsigned int inited; // eax
  CMachine *v26; // rbx
  unsigned int v27; // eax
  CSession *v28; // rcx
  LSTATUS v29; // ebx
  int v30; // r8d
  CSession *v31; // rcx
  unsigned int v32; // eax
  __int64 v33; // rdx
  NTSTATUS v34; // eax
  int v35; // eax
  __int64 v36; // rcx
  HANDLE EventW; // rsi
  DWORD v38; // eax
  __int64 v39; // rdx
  unsigned int v40; // eax
  int v41; // eax
  int v42; // eax
  NTSTATUS v43; // eax
  unsigned int v44; // eax
  ULONG SessionId; // esi
  LSTATUS v46; // ebx
  HKEY v47; // rcx
  HRESULT v48; // eax
  HANDLE v49; // rbx
  unsigned int started; // eax
  CMachine *v51; // rcx
  CMachine *v52; // rcx
  CMachine *v53; // rcx
  unsigned int v54; // eax
  _FILETIME v55; // rcx
  unsigned __int64 v56; // rdx
  __int64 v57; // rcx
  unsigned __int16 *String; // rsi
  unsigned __int16 *v59; // rax
  unsigned __int16 *v60; // rbx
  unsigned int v61; // eax
  unsigned int v62; // eax
  void *v63; // rcx
  unsigned __int16 *v64; // r9
  unsigned int v66; // [rsp+60h] [rbp-1B8h] BYREF
  _BYTE v67[4]; // [rsp+64h] [rbp-1B4h] BYREF
  int v68; // [rsp+68h] [rbp-1B0h] BYREF
  unsigned int v69; // [rsp+6Ch] [rbp-1ACh] BYREF
  _SHUTDOWN_ACTION v70; // [rsp+70h] [rbp-1A8h] BYREF
  unsigned int v71; // [rsp+74h] [rbp-1A4h] BYREF
  int v72; // [rsp+78h] [rbp-1A0h] BYREF
  BYTE Data[4]; // [rsp+7Ch] [rbp-19Ch] BYREF
  int v74; // [rsp+80h] [rbp-198h]
  int v75; // [rsp+84h] [rbp-194h]
  DWORD lpcbData; // [rsp+88h] [rbp-190h] BYREF
  int v77; // [rsp+8Ch] [rbp-18Ch]
  BYTE v78[4]; // [rsp+90h] [rbp-188h] BYREF
  unsigned int v79; // [rsp+94h] [rbp-184h] BYREF
  unsigned int v80; // [rsp+98h] [rbp-180h] BYREF
  unsigned int v81; // [rsp+9Ch] [rbp-17Ch] BYREF
  HKEY v82; // [rsp+A0h] [rbp-178h] BYREF
  unsigned int SystemInformation; // [rsp+A8h] [rbp-170h] BYREF
  DWORD cbData; // [rsp+ACh] [rbp-16Ch] BYREF
  DWORD Type; // [rsp+B0h] [rbp-168h] BYREF
  DWORD v86; // [rsp+B4h] [rbp-164h] BYREF
  BYTE lpData[4]; // [rsp+B8h] [rbp-160h] BYREF
  int v88; // [rsp+BCh] [rbp-15Ch]
  int v89; // [rsp+C0h] [rbp-158h] BYREF
  int v90; // [rsp+C8h] [rbp-150h] BYREF
  unsigned int v91; // [rsp+D0h] [rbp-148h]
  DWORD v92[2]; // [rsp+D4h] [rbp-144h] BYREF
  DWORD v93; // [rsp+DCh] [rbp-13Ch] BYREF
  unsigned int v94; // [rsp+E0h] [rbp-138h] BYREF
  int ProcessInformation; // [rsp+E4h] [rbp-134h] BYREF
  HKEY phkResult; // [rsp+E8h] [rbp-130h] BYREF
  HKEY v97; // [rsp+F0h] [rbp-128h] BYREF
  HKEY v98; // [rsp+F8h] [rbp-120h] BYREF
  unsigned __int16 *v99; // [rsp+100h] [rbp-118h] BYREF
  unsigned __int16 *v100; // [rsp+108h] [rbp-110h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+110h] [rbp-108h] BYREF
  _FILETIME v102; // [rsp+118h] [rbp-100h] BYREF
  HKEY hKey; // [rsp+120h] [rbp-F8h] BYREF
  int v104; // [rsp+128h] [rbp-F0h]
  int v106; // [rsp+130h] [rbp-E8h]
  int v109; // [rsp+13Ch] [rbp-DCh]
  __int64 *v112; // [rsp+148h] [rbp-D0h]
  HANDLE hExistingToken; // [rsp+150h] [rbp-C8h]
  _FILETIME v114; // [rsp+158h] [rbp-C0h] BYREF
  _QWORD v116[2]; // [rsp+168h] [rbp-B0h] BYREF
  _QWORD Recipient[3]; // [rsp+178h] [rbp-A0h] BYREF
  HDESK v118; // [rsp+190h] [rbp-88h]
  unsigned __int64 v119; // [rsp+198h] [rbp-80h]
  GUID v120; // [rsp+1A0h] [rbp-78h]
  GUID ProviderId; // [rsp+1B0h] [rbp-68h] BYREF
  _QWORD v122[2]; // [rsp+1C0h] [rbp-58h] BYREF
  _QWORD v123[2]; // [rsp+1D0h] [rbp-48h] BYREF
  wchar_t pszDest; // [rsp+1E0h] [rbp-38h] BYREF

  v66 = 0;
  g_WinlogonStage = 1;
  v69 = 1;
  v4 = 0;
  v68 = 0;
  v5 = 1;
  v74 = 1;
  v70 = ShutdownReboot;
  v75 = 3;
  v6 = 0;
  v72 = 0;
  v7 = 1;
  v88 = 1;
  memset_0(&xGlobalContext, 0, 0x450uLL);
  SystemTimeAsFileTime = 0LL;
  v102 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  ProcessInformation = 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandleCheckingMode, &ProcessInformation, 4u);
  InitializeCriticalSection(&stru_14008FF78);
  HeapSetInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
  SetErrorMode(1u);
  qword_14008F918 = 0LL;
  WPP_MAIN_CB = 0LL;
  qword_14008F920 = 1LL;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_WinLogon;
  v8 = &WPP_MAIN_CB;
  WPP_GLOBAL_Control = (CMachine *)&WPP_MAIN_CB;
  v9 = &WPP_REGISTRATION_GUIDS;
  v112 = &WPP_REGISTRATION_GUIDS;
  while ( v8 )
  {
    v10 = *v9++;
    v112 = v9;
    v116[0] = v10;
    v116[1] = 0LL;
    v8[4] = v10;
    EtwRegisterTraceGuidsW(WppControlCallback, v8, v10, 1LL, v116, 0LL, 0LL, v8 + 1, v66);
    v8 = (__int64 *)*v8;
  }
  g_WinlogonStage = 2;
  v120 = (GUID)*((_OWORD *)EventInformation - 1);
  ProviderId = v120;
  qword_14008B1C8 = 0LL;
  qword_14008B1D0 = 0LL;
  if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &hProvider, &RegHandle) )
    EtwEventSetInformation(RegHandle, (EVENT_INFO_CLASS)2, EventInformation, *(unsigned __int16 *)EventInformation);
  if ( NtQuerySystemInformation(SystemFlagsInformation, &SystemInformation, 4u, 0LL) >= 0 )
    WppStart(1u, HIBYTE(SystemInformation) & 4);
  EtwEventRegister(&MS_Winlogon_Provider, 0LL, 0LL, &g_TraceRegHandle);
  EtwEventSetInformation(
    g_TraceRegHandle,
    (EVENT_INFO_CLASS)2,
    &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
    (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  v11 = UmsHlprInit();
  PrimaryTerminal = v11;
  v66 = v11;
  if ( v11 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v14 = 10LL;
LABEL_13:
      v15 = v11;
LABEL_14:
      WPP_SF_D(*((_QWORD *)v13 + 2), v14, &WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids, v15);
LABEL_15:
      PrimaryTerminal = v66;
LABEL_16:
      v13 = WPP_GLOBAL_Control;
      goto LABEL_337;
    }
    goto LABEL_337;
  }
  v66 = 0;
  g_WinlogonStage = 4;
  if ( !(unsigned int)SetProcessPriority() )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids, LastError);
      v13 = WPP_GLOBAL_Control;
    }
    PrimaryTerminal = 1024;
LABEL_336:
    v66 = PrimaryTerminal;
    goto LABEL_337;
  }
  g_WinlogonStage = 5;
  v17 = JobManagerInitialize();
  v66 = v17;
  if ( v17 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids, v17);
      v13 = WPP_GLOBAL_Control;
    }
    PrimaryTerminal = 1034;
    goto LABEL_336;
  }
  g_WinlogonStage = 6;
  FixAdvapiHKEYCache();
  g_WinlogonStage = 7;
  v11 = InitializeData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  PrimaryTerminal = v11;
  v66 = v11;
  if ( !v11 )
  {
    g_WinlogonStage = 8;
    if ( *((_DWORD *)qword_14008F950 + 43) )
    {
      g_fExecuteSetup = ShouldSetupExecute();
      v18 = (unsigned int)IsSetupAvailable()
         && (int)CreateSetupLaunchClaimEvent(1LL) < 0
         && (dword_1400902EC || dword_1400902E8);
      g_fRunSetup = v18;
      v19 = IsMiniNTMode();
      g_fWinPEMode = v19;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v20 = "TRUE";
        v21 = "TRUE";
        if ( !v19 )
          v21 = "FALSE";
        v22 = "TRUE";
        if ( !g_fRunSetup )
          v22 = "FALSE";
        if ( !g_fExecuteSetup )
          v20 = "FALSE";
        WPP_SF_sss(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          (_DWORD)WPP_GLOBAL_Control,
          (unsigned int)"FALSE",
          (_DWORD)v20,
          (__int64)v22,
          (__int64)v21);
      }
      if ( g_fRunSetup && !(unsigned int)ClaimSetupLaunch() )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids);
        }
        g_fRunSetup = 0;
      }
    }
    g_WinlogonStage = 9;
    v23 = xGlobalContext;
    *(_DWORD *)Data = 0;
    if ( !*(_QWORD *)(xGlobalContext + 120LL) )
      CGlobalStore::FetchHKLMSoftwareWinlogon(xGlobalContext);
    v24 = *(HKEY *)(v23 + 120);
    if ( !v24 || (cbData = 4, RegQueryValueExW(v24, L"NoDebugThread", 0LL, &Type, Data, &cbData)) || Type == 4 )
    {
      if ( *(_DWORD *)Data )
        goto LABEL_72;
    }
    else
    {
      *(_DWORD *)Data = 0;
    }
    inited = InitDebugHelpers();
    v66 = inited;
    if ( inited )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids, inited);
      }
      v66 = 0;
    }
    g_WinlogonStage = 10;
LABEL_72:
    v26 = qword_14008F948;
    if ( *((_QWORD *)qword_14008F948 + 8) )
    {
      HeapFree(*((HANDLE *)qword_14008F948 + 1), 0, *((LPVOID *)qword_14008F948 + 8));
      *((_QWORD *)v26 + 8) = 0LL;
    }
    CMachine::FetchMachineName(v26);
    SetProfilesLocation();
    SetupBasicEnvironment(0LL);
    v27 = AsyncLogoffSupportInit();
    PrimaryTerminal = v27;
    v66 = v27;
    if ( v27 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids, v27);
        goto LABEL_15;
      }
      goto LABEL_337;
    }
    v11 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
    PrimaryTerminal = v11;
    v66 = v11;
    if ( v11 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 19LL;
        goto LABEL_13;
      }
      goto LABEL_337;
    }
    g_WinlogonStage = 12;
    if ( (unsigned __int8)IsCreateWindowStationWPresent() )
    {
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_CreatePrimaryTerminal_Start) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_CreatePrimaryTerminal_Start, 0, 0LL);
      v28 = qword_14008F950;
      if ( *((_DWORD *)qword_14008F950 + 43) )
      {
        lpcbData = 4;
        phkResult = 0LL;
        RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"System\\CurrentControlSet\\Control\\Session Manager",
          0,
          0x20019u,
          &phkResult);
        if ( phkResult )
        {
          v29 = RegQueryValueExW(phkResult, L"NumberOfInitialSessions", 0LL, &v86, lpData, &lpcbData);
          RegCloseKey(phkResult);
          if ( !v29 && v86 == 4 && lpcbData == 4 )
          {
            if ( *(_DWORD *)lpData == 1 )
              v7 = 0;
            v88 = v7;
          }
        }
        v28 = qword_14008F950;
      }
      v106 = *((_DWORD *)v28 + 43);
      if ( !v106 || (v30 = 1, !v7) )
        v30 = 0;
      Recipient[2] = xGlobalContext + 140LL;
      PrimaryTerminal = CSession::CreatePrimaryTerminal(v28, (struct _LUID *)(xGlobalContext + 140LL), v30);
      v66 = PrimaryTerminal;
      if ( g_TraceRegHandle )
      {
        if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_CreatePrimaryTerminal_Stop) )
          EtwEventWrite(g_TraceRegHandle, &WLEvt_CreatePrimaryTerminal_Stop, 0, 0LL);
        PrimaryTerminal = v66;
      }
      if ( PrimaryTerminal )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          v14 = 20LL;
          v15 = PrimaryTerminal;
          goto LABEL_14;
        }
        goto LABEL_337;
      }
    }
    g_WinlogonStage = 13;
    if ( (unsigned __int8)IsLoadLocalFontsPresent() )
    {
      v89 = 0;
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start) )
      {
        v122[0] = &v89;
        v122[1] = 4LL;
        EtwEventWrite(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v122);
      }
      UpdatePerUserSystemParameters(0LL);
      v90 = 0;
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop) )
      {
        v123[0] = &v90;
        v123[1] = 4LL;
        EtwEventWrite(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v123);
      }
    }
    g_WinlogonStage = 14;
    v31 = qword_14008F950;
    if ( *((_DWORD *)qword_14008F950 + 43) )
    {
      v32 = WinLogonBootShell(0);
      v66 = v32;
      if ( v32 )
      {
        v67[0] = 0;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids, v32);
        }
        LOBYTE(v33) = 1;
        MyRtlAdjustPrivilege(19LL, v33, 0LL, v67);
        v34 = NtShutdownSystem((SHUTDOWN_ACTION)((v66 == 641) + 1));
        if ( v34 < 0
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            22LL,
            &WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids,
            (unsigned int)v34);
        }
        MyRtlAdjustPrivilege(19LL, v67[0], 0LL, v67);
        v68 = 1;
        PrimaryTerminal = v66;
        v13 = WPP_GLOBAL_Control;
        goto LABEL_337;
      }
      v31 = qword_14008F950;
    }
    if ( *((_DWORD *)v31 + 43) )
    {
      v35 = SbBootPrompt();
      v77 = v35;
      if ( v35 < 0 )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            23LL,
            &WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids,
            (unsigned int)v35);
          v13 = WPP_GLOBAL_Control;
        }
        PrimaryTerminal = 5;
        goto LABEL_336;
      }
      g_WinlogonStage = 15;
      if ( v7 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids);
        }
        WLEventWrite(&WLEvt_WaitForLSM_Start);
        if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() && !(unsigned __int8)_WinStationWaitForConnect() )
        {
          v11 = GetLastError();
          PrimaryTerminal = v11;
          v66 = v11;
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 25LL;
            goto LABEL_13;
          }
          goto LABEL_337;
        }
        WLEventWrite(&WLEvt_WaitForLSM_Stop);
      }
      g_WinlogonStage = 16;
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids);
      }
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnEarlyCreateSession_Start) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnEarlyCreateSession_Start, 0, 0LL);
      ThemesOnEarlyCreateSession();
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnEarlyCreateSession_Stop) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnEarlyCreateSession_Stop, 0, 0LL);
    }
    if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() && (unsigned int)CSession::QueryRemoteSessionType(v36) != 8 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids);
      }
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpCreateSessionProcess_Start) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpCreateSessionProcess_Start, 0, 0LL);
      DwmpCreateSessionProcess(0LL);
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpCreateSessionProcess_Stop) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpCreateSessionProcess_Stop, 0, 0LL);
    }
    if ( g_fRunSetup )
    {
      v118 = (HDESK)*((_QWORD *)qword_14008F950 + 15);
      SetupCreateSplashScreen(v118);
    }
    v109 = *((_DWORD *)qword_14008F950 + 37);
    if ( v109 != 1 )
    {
      BaseInitAppcompatCacheSupport();
      g_WinlogonStage = 17;
    }
    v11 = InitializeCustomThreadPool();
    PrimaryTerminal = v11;
    v66 = v11;
    if ( v11 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 28LL;
        goto LABEL_13;
      }
      goto LABEL_337;
    }
    g_WinlogonStage = 18;
    if ( g_fRunSetup )
    {
      EventW = CreateEventW(0LL, 1, 0, L"Global\\UMSServicesStarted");
      v38 = GetLastError();
      PrimaryTerminal = v38;
      v66 = v38;
      if ( !EventW )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          goto LABEL_188;
        }
        v39 = 29LL;
LABEL_187:
        WPP_SF_D(*((_QWORD *)v13 + 2), v39, &WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids, v38);
        PrimaryTerminal = v66;
        v13 = WPP_GLOBAL_Control;
LABEL_188:
        v68 = 1;
        goto LABEL_337;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids, v38);
      }
      v38 = WaitForSingleObjectEx(EventW, 0xFFFFFFFF, 1);
      PrimaryTerminal = v38;
      v66 = v38;
      if ( v38 )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          goto LABEL_188;
        }
        v39 = 31LL;
        goto LABEL_187;
      }
      CloseHandle(EventW);
      if ( (unsigned __int8)IsCreateWindowStationWPresent() )
        CSession::SwitchDesktop((__int64)qword_14008F950, 2, 0LL, 0, 0);
      v40 = WinLogonSetup(&v68, &v72, &v70);
      PrimaryTerminal = v40;
      v66 = v40;
      if ( v40 )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids, v40);
          PrimaryTerminal = v66;
          v13 = WPP_GLOBAL_Control;
        }
        v68 = 1;
        v5 = 0;
        v74 = 0;
        goto LABEL_337;
      }
      v4 = v68;
      v6 = v72;
      if ( !v68 || v72 )
      {
        SetupDestroySplashScreen();
        if ( (unsigned __int8)IsCreateWindowStationWPresent() )
        {
          if ( v6 || !IsOOBETransitionUXVisible() )
            CSession::SwitchDesktop((__int64)qword_14008F950, 0, 0LL, 0, 0);
        }
      }
      if ( v4 == 1 )
      {
        if ( !v6 )
        {
          PrimaryTerminal = ShutdownWindowsWorker(v70, 0, &v69);
          v66 = PrimaryTerminal;
          goto LABEL_16;
        }
      }
      else
      {
        CMachine::GetName(qword_14008F948, 0LL, 0LL);
      }
    }
    if ( !*(_DWORD *)(xGlobalContext + 136LL) && !g_fWinPEMode )
    {
      if ( *((_DWORD *)qword_14008F950 + 43) )
      {
        v41 = RtlpVerifyAndCommitUILanguageSettings(0LL);
        v77 = v41;
        if ( v41 < 0 )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              33LL,
              &WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids,
              (unsigned int)v41);
            v13 = WPP_GLOBAL_Control;
          }
          PrimaryTerminal = 1036;
          v66 = 1036;
          v70 = ShutdownPowerOff;
          v75 = 0;
          goto LABEL_188;
        }
      }
    }
    g_WinlogonStage = 19;
    v42 = RemoveTokenPrivileges();
    v77 = v42;
    if ( v42 < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          34LL,
          &WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids,
          (unsigned int)v42);
        v13 = WPP_GLOBAL_Control;
      }
      PrimaryTerminal = 1025;
      goto LABEL_336;
    }
    g_WinlogonStage = 20;
    v43 = RemoveCriticalPrivileges(xGlobalContext + 72LL);
    if ( v43 >= 0 )
    {
      PrimaryTerminal = 0;
      v91 = 0;
    }
    else
    {
      PrimaryTerminal = RtlNtStatusToDosError(v43);
      v91 = PrimaryTerminal;
    }
    v66 = PrimaryTerminal;
    if ( PrimaryTerminal )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 35LL;
        v15 = PrimaryTerminal;
        goto LABEL_14;
      }
      goto LABEL_337;
    }
    g_WinlogonStage = 21;
    v44 = WlAccessibilityOnBoot((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    v66 = v44;
    if ( v44 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_245:
        g_WinlogonStage = 22;
        if ( g_TraceRegHandle )
        {
          if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_StartLogonUI_Start) )
            EtwEventWrite(g_TraceRegHandle, &WLEvt_StartLogonUI_Start, 0, 0LL);
          v13 = WPP_GLOBAL_Control;
        }
        v104 = *((_DWORD *)qword_14008F950 + 37);
        if ( v104 != 1 )
        {
          if ( (unsigned __int8)IsWinLogonExtPresent() )
          {
            dword_14008F870 = 2;
            hExistingToken = *(HANDLE *)(xGlobalContext + 72LL);
            v92[0] = 0;
            SessionId = NtCurrentPeb()->SessionId;
            v46 = RegOpenKeyExW(
                    HKEY_LOCAL_MACHINE,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\SessionData",
                    0,
                    8u,
                    &hKey);
            v47 = 0LL;
            v97 = 0LL;
            if ( !v46 )
            {
              v48 = StringCchPrintfW(&pszDest, 8uLL, L"%d", SessionId);
              if ( v48 < 0 )
                v46 = (unsigned __int16)v48;
              else
                v46 = RegOpenKeyExW(hKey, (LPCWSTR)&pszDest, 0, 0x1000Bu, &v97);
              RegCloseKey(hKey);
              v47 = v97;
            }
            if ( v46 >= 0 )
            {
              RegDeleteTreeW(v47, 0LL);
              RegCloseKey(v97);
            }
            v49 = hExistingToken;
            if ( hExistingToken )
            {
              if ( hObject )
              {
                CloseHandle(hObject);
                hObject = 0LL;
              }
              DuplicateTokenEx(v49, 0xBu, 0LL, SecurityAnonymous, TokenPrimary, &hObject);
            }
            EnterCriticalSection(&stru_14008FF78);
            PrimaryTerminal = WluiiStartupImpl(1, v49, v92);
            LeaveCriticalSection(&stru_14008FF78);
            dword_14008F870 = 0;
            v4 = v68;
            v5 = v74;
            v6 = v72;
            v13 = WPP_GLOBAL_Control;
LABEL_265:
            v92[1] = PrimaryTerminal;
            v66 = PrimaryTerminal;
            if ( g_TraceRegHandle )
            {
              if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_StartLogonUI_Stop) )
                EtwEventWrite(g_TraceRegHandle, &WLEvt_StartLogonUI_Stop, 0, 0LL);
              v13 = WPP_GLOBAL_Control;
              PrimaryTerminal = v66;
            }
            if ( PrimaryTerminal )
            {
              if ( v13 != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)v13 + 28) & 1) != 0
                && *((_BYTE *)v13 + 25) >= 2u )
              {
                v14 = 37LL;
                v15 = PrimaryTerminal;
                goto LABEL_14;
              }
            }
            else
            {
              g_WinlogonStage = 23;
              if ( v4 && v6 )
              {
                PrimaryTerminal = ShutdownWindowsWorker(v70, v6, &v69);
                v66 = PrimaryTerminal;
                goto LABEL_16;
              }
              v11 = WlStateMachineInitialize();
              PrimaryTerminal = v11;
              v66 = v11;
              if ( v11 )
              {
                v13 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) )
                {
                  v14 = 38LL;
                  goto LABEL_13;
                }
              }
              else
              {
                g_WinlogonStage = 24;
                v11 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0);
                PrimaryTerminal = v11;
                v66 = v11;
                if ( v11 )
                {
                  v13 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    v14 = 39LL;
                    goto LABEL_13;
                  }
                }
                else
                {
                  g_WinlogonStage = 25;
                  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
                  {
                    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                    {
                      WPP_SF_(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        0x28u,
                        (__int64)&WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids);
                    }
                    started = StartLoadingFonts();
                    v66 = started;
                    if ( started
                      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      WPP_SF_D(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        41LL,
                        &WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids,
                        started);
                    }
                  }
                  g_WinlogonStage = 26;
                  v11 = ToInitialize();
                  PrimaryTerminal = v11;
                  v66 = v11;
                  if ( v11 )
                  {
                    v13 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      v14 = 42LL;
                      goto LABEL_13;
                    }
                  }
                  else
                  {
                    g_WinlogonStage = 27;
                    Recipient[0] = PowerSettingLockConsoleOnWakeCallback;
                    Recipient[1] = 0LL;
                    v11 = PowerSettingRegisterNotification(
                            &GUID_LOCK_CONSOLE_ON_WAKE,
                            2u,
                            Recipient,
                            &g_hPowerNotification);
                    PrimaryTerminal = v11;
                    v66 = v11;
                    if ( v11 )
                    {
                      v13 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
                      {
                        v14 = 43LL;
                        goto LABEL_13;
                      }
                    }
                    else
                    {
                      g_WinlogonStage = 28;
                      *(_DWORD *)v78 = 0;
                      v82 = 0LL;
                      if ( !RegOpenKeyExW(
                              HKEY_LOCAL_MACHINE,
                              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                              0,
                              0x2001Bu,
                              &v82) )
                      {
                        v93 = 4;
                        RegQueryValueExW(v82, L"AnimationAfterUserOOBE", 0LL, 0LL, v78, &v93);
                        RegDeleteValueW(v82, L"AnimationAfterUserOOBE");
                        RegCloseKey(v82);
                      }
                      if ( g_fRunSetup || *(_DWORD *)v78 == 1 )
                      {
                        v79 = 0;
                        CMachine::RegQueryDWORD(
                          v51,
                          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                          L"SkipNextFirstLogonAnimation",
                          0,
                          (BYTE *)&v79);
                        v80 = 0;
                        CMachine::RegQueryDWORD(
                          v52,
                          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                          (const WCHAR *)L"EnableFirstLogonAnimation",
                          0,
                          (BYTE *)&v80);
                        v81 = 1;
                        CMachine::RegQueryDWORD(
                          v53,
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                          (const WCHAR *)L"EnableFirstLogonAnimation",
                          1,
                          (BYTE *)&v81);
                        if ( v79 )
                        {
                          v98 = 0LL;
                          if ( !RegOpenKeyExW(
                                  HKEY_LOCAL_MACHINE,
                                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                                  0,
                                  0x2001Bu,
                                  &v98) )
                          {
                            RegDeleteValueW(v98, L"SkipNextFirstLogonAnimation");
                            RegCloseKey(v98);
                          }
                        }
                        else if ( v80 && v81 )
                        {
                          v54 = WluiInformLogonUI(v79 + 5, 0, 0);
                          v66 = v54;
                          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                          {
                            WPP_SF_lll(
                              *((_QWORD *)WPP_GLOBAL_Control + 2),
                              44LL,
                              &WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids,
                              5LL,
                              0,
                              v54);
                          }
                          g_fLaunchedFirstLogonAnimation = 1;
                        }
                      }
                      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_RunStateMachine_Start) )
                        EtwEventWrite(g_TraceRegHandle, &WLEvt_RunStateMachine_Start, 0, 0LL);
                      v55 = v102;
                      if ( !*(_QWORD *)&v102 )
                      {
                        GetSystemTimeAsFileTime(&v102);
                        v55 = v102;
                        if ( !*(_QWORD *)&v102 )
                        {
                          GetSystemTimeAsFileTime(&v114);
                          v55 = v114;
                        }
                      }
                      v56 = (*(_QWORD *)&v55 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
                      v119 = v56;
                      if ( v56 > 0x7FFFFFFF )
                        LODWORD(v56) = 0x7FFFFFFF;
                      WinSqmSetDWORD(0LL, 6405LL, (unsigned int)v56);
                      v66 = StateMachineRun(v57, (__int64)&xGlobalContext, &v69);
                      WLEventWrite(&WLEvt_RunStateMachine_Stop);
                      PrimaryTerminal = v66;
                      if ( v66 )
                      {
                        v13 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
                        {
                          WPP_SF_D(
                            *((_QWORD *)WPP_GLOBAL_Control + 2),
                            45LL,
                            &WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids,
                            v66);
                          PrimaryTerminal = v66;
                          v13 = WPP_GLOBAL_Control;
                        }
                      }
                      else
                      {
                        g_WinlogonStage = 29;
                        v13 = WPP_GLOBAL_Control;
                      }
                    }
                  }
                }
              }
            }
            goto LABEL_337;
          }
          v13 = WPP_GLOBAL_Control;
        }
        PrimaryTerminal = 0;
        goto LABEL_265;
      }
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids, v44);
    }
    v13 = WPP_GLOBAL_Control;
    goto LABEL_245;
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
  {
    v14 = 14LL;
    goto LABEL_13;
  }
LABEL_337:
  if ( PrimaryTerminal )
  {
    if ( xGlobalContext )
    {
      CGlobalStore::ReportApplicationEvent(xGlobalContext, 1u, 0xC0000FA5, 4u, &v66, 0);
      PrimaryTerminal = v66;
      v13 = WPP_GLOBAL_Control;
    }
    if ( PrimaryTerminal && g_WinlogonStage >= 0xE )
    {
      if ( CSession::IsBoundToConsole(qword_14008F950) && v5 )
      {
        if ( g_WinlogonStage < 0x17 )
        {
          String = AllocAndLoadString(0x7E3u, 0LL);
          v99 = String;
          v59 = AllocAndLoadString(0x7E2u, 0LL);
          v60 = v59;
          v100 = v59;
          if ( v59 )
            MessageBoxW(0LL, (LPCWSTR)v59, (LPCWSTR)String, 0x10u);
          if ( String )
            UHHeapFree(&v99);
          if ( v60 )
            UHHeapFree(&v100);
        }
        else
        {
          WlDisplayMessageByResourceId(0x7E3u, 0x7E2u, 0x10u, &v94, 0LL);
        }
      }
      v13 = WPP_GLOBAL_Control;
    }
  }
  if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 1) != 0 && *((_BYTE *)v13 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v13 + 2), 0x2Eu, (__int64)&WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids);
  RecordLastLogoffEndTime();
  if ( v69 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && qword_14008F950 )
  {
    UnlockWindowStation(*((_QWORD *)qword_14008F950 + 12));
    LockWindowStation(*((_QWORD *)qword_14008F950 + 12));
  }
  if ( g_hPowerNotification )
    PowerSettingUnregisterNotification(g_hPowerNotification);
  v61 = g_WinlogonStage;
  if ( g_WinlogonStage >= 0xC )
  {
    WMsgClntTerminate();
    v61 = g_WinlogonStage;
  }
  if ( v61 >= 0xB )
  {
    AsyncLogoffSupportUninit();
    v61 = g_WinlogonStage;
  }
  if ( v61 >= 0x12 )
    CleanupCustomThreadPool();
  EasEngineUninitialize();
  if ( g_WinlogonStage >= 0x16 )
  {
    v62 = WlAccessibilityOnShutdown((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    v66 = v62;
    if ( v62 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids, v62);
      }
    }
  }
  if ( g_WinlogonStage >= 0x18 )
    WlStateMachineCleanUp();
  v63 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, -1LL);
  if ( v63 )
    UnregisterWaitEx(v63, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( g_pTSJobCallbackLock )
    RtlDeleteCriticalSection(g_pTSJobCallbackLock);
  if ( g_WinlogonStage >= 8 )
    CleanupData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  if ( g_WinlogonStage >= 0x1B )
    ToUninitialize();
  if ( v68 == 1 )
  {
    v71 = 0;
    ShutdownActionToFlags((unsigned int)v70, 0LL, &v71, 0LL);
    v66 = InternalInitiateShutdown(0, v71, v75 | 0x80020000, v64, 1);
  }
  if ( g_WinlogonStage >= 6 )
    JobManagerUninitialize();
  if ( g_WinlogonStage >= 4 )
    WlNotificationClientDestroy();
  if ( v69 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId )
  {
    if ( g_WinlogonStage >= 2 )
    {
      WppCleanupUm();
      EtwEventUnregister(RegHandle);
      RegHandle = 0LL;
      hProvider = 0;
    }
    Sleep(0x1388u);
    if ( !(unsigned int)CallCheckForHiberbootRpc(0, 0) )
      Sleep(0xFFFFFFFF);
  }
  if ( g_WinlogonStage >= 0x17 )
    WluiShutdown();
  SetupDestroySplashScreen();
  if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
  {
    WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
    DwmpTerminateSessionProcess(0LL);
    WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
  }
  if ( (unsigned __int8)IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, (__int64)&WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Start);
    ThemesOnTerminateSession();
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Stop);
  }
  DeleteCriticalSection(&stru_14008FF78);
  if ( g_TraceRegHandle )
  {
    EtwEventUnregister(g_TraceRegHandle);
    g_TraceRegHandle = 0LL;
  }
  if ( g_WinlogonStage >= 2 )
  {
    WppCleanupUm();
    EtwEventUnregister(RegHandle);
    RegHandle = 0LL;
    hProvider = 0;
  }
  return v66;
}
