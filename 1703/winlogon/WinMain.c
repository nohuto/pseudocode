/*
 * XREFs of WinMain @ 0x140006500
 * Callers:
 *     __mainCRTStartup @ 0x14002AF84 (__mainCRTStartup.c)
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140002478 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?RecordLastLogoffEndTime@@YAXXZ @ 0x140002DC4 (-RecordLastLogoffEndTime@@YAXXZ.c)
 *     ?AsyncLogoffSupportUninit@@YAXXZ @ 0x140002F6C (-AsyncLogoffSupportUninit@@YAXXZ.c)
 *     ?CleanupCustomThreadPool@@YAXXZ @ 0x140002FFC (-CleanupCustomThreadPool@@YAXXZ.c)
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140003034 (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ToUninitialize@@YAKXZ @ 0x1400030DC (-ToUninitialize@@YAKXZ.c)
 *     ?JobManagerUninitialize@@YAXXZ @ 0x1400032A8 (-JobManagerUninitialize@@YAXXZ.c)
 *     WlNotificationClientDestroy @ 0x140003354 (WlNotificationClientDestroy.c)
 *     ?SetupDestroySplashScreen@@YAXXZ @ 0x140003370 (-SetupDestroySplashScreen@@YAXXZ.c)
 *     McGenEventUnregister @ 0x14000338C (McGenEventUnregister.c)
 *     WppCleanupUm @ 0x1400033B4 (WppCleanupUm.c)
 *     StateMachineDestroy @ 0x140003404 (StateMachineDestroy.c)
 *     WluiShutdown @ 0x140004234 (WluiShutdown.c)
 *     ?WppStart@@YAKEK@Z @ 0x140004C90 (-WppStart@@YAKEK@Z.c)
 *     McGenEventRegister @ 0x140005198 (McGenEventRegister.c)
 *     UmsHlprInit @ 0x1400051D0 (UmsHlprInit.c)
 *     ?SetProcessPriority@@YAHXZ @ 0x140005988 (-SetProcessPriority@@YAHXZ.c)
 *     ?JobManagerInitialize@@YAKXZ @ 0x1400059D0 (-JobManagerInitialize@@YAKXZ.c)
 *     ?FixAdvapiHKEYCache@@YAXXZ @ 0x140005A34 (-FixAdvapiHKEYCache@@YAXXZ.c)
 *     InitDebugHelpers @ 0x140005A7C (InitDebugHelpers.c)
 *     SetProfilesLocation @ 0x140005ACC (SetProfilesLocation.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008360 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400083A4 (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     RemoveCriticalPrivileges @ 0x1400084E0 (RemoveCriticalPrivileges.c)
 *     ?ToInitialize@@YAKXZ @ 0x140008730 (-ToInitialize@@YAKXZ.c)
 *     StartLoadingFonts @ 0x1400087C0 (StartLoadingFonts.c)
 *     ?WlStateMachineInitialize@@YAKXZ @ 0x1400087F8 (-WlStateMachineInitialize@@YAKXZ.c)
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140008C98 (-WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RemoveTokenPrivileges@@YAJXZ @ 0x140009010 (-RemoveTokenPrivileges@@YAJXZ.c)
 *     ?InitializeCustomThreadPool@@YAKXZ @ 0x14000913C (-InitializeCustomThreadPool@@YAKXZ.c)
 *     ?AsyncLogoffSupportInit@@YAKXZ @ 0x140009200 (-AsyncLogoffSupportInit@@YAKXZ.c)
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400098B0 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000A520 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000B910 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x14000B9E0 (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     StateMachineRun @ 0x140010ED0 (StateMachineRun.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140012008 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x140012070 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012BA0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WluiInformLogonUI @ 0x1400143C0 (WluiInformLogonUI.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140016380 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x1400213F0 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     WluiiStartupImpl @ 0x140021CA0 (WluiiStartupImpl.c)
 *     StringCchPrintfW @ 0x140022190 (StringCchPrintfW.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x140025E40 (-WMsgClntTerminate@@YAKXZ.c)
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140025EB4 (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     EasEngineUninitialize @ 0x1400289A0 (EasEngineUninitialize.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140028F64 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     MyRtlAdjustPrivilege @ 0x1400290F4 (MyRtlAdjustPrivilege.c)
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ @ 0x14002964C (-FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ.c)
 *     ?ShouldSetupExecute@@YAHXZ @ 0x14002A204 (-ShouldSetupExecute@@YAHXZ.c)
 *     ?IsSetupAvailable@@YAHXZ @ 0x14002A2E8 (-IsSetupAvailable@@YAHXZ.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x14002A4CC (-WinLogonBootShell@@YAKH@Z.c)
 *     ?IsUserOOBELanguageChoicePending@@YA_NXZ @ 0x14002A66C (-IsUserOOBELanguageChoicePending@@YA_NXZ.c)
 *     ?SbBootPrompt@@YAJXZ @ 0x14002A748 (-SbBootPrompt@@YAJXZ.c)
 *     ?IsMiniNTMode@@YAHXZ @ 0x14002A7E4 (-IsMiniNTMode@@YAHXZ.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x14002C104 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x14002C154 (IsWinLogonExtPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14002C7B4 (IsLoadLocalFontsPresent.c)
 *     IsCreateWindowStationWPresent @ 0x14002CA54 (IsCreateWindowStationWPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002CCA4 (IsWinStationGetAllUserSessionsPresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14002D024 (IsDwmpNotifyUserLogoffPresent.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x1400391B0 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x14003D878 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_lll @ 0x14004BC94 (WPP_SF_lll.c)
 *     ?IsOOBETransitionUXVisible@@YA_NXZ @ 0x140064D10 (-IsOOBETransitionUXVisible@@YA_NXZ.c)
 *     ShutdownActionToFlags @ 0x140064D60 (ShutdownActionToFlags.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x140064DB0 (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140064EBC (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     WPP_SF_sss @ 0x14006515C (WPP_SF_sss_ea_14006515C.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x140066C48 (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     TerminateUmfdHost @ 0x14006D95C (TerminateUmfdHost.c)
 *     ?ClaimSetupLaunch@@YAHXZ @ 0x140070E84 (-ClaimSetupLaunch@@YAHXZ.c)
 *     CreateSetupLaunchClaimEvent @ 0x140070EDC (CreateSetupLaunchClaimEvent.c)
 *     ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z @ 0x140071468 (-SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z.c)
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
  ULONG PrimaryTerminal; // ebx
  CSession *v13; // r10
  __int64 v14; // rdx
  __int64 v15; // r9
  DWORD LastError; // eax
  ULONG v17; // eax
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
  HANDLE EventW; // rsi
  DWORD v37; // eax
  __int64 v38; // rdx
  unsigned int v39; // eax
  int v40; // eax
  int v41; // eax
  NTSTATUS v42; // eax
  unsigned int v43; // eax
  ULONG SessionId; // esi
  LSTATUS v45; // ebx
  HKEY v46; // rcx
  HRESULT v47; // eax
  HANDLE v48; // rbx
  unsigned int started; // eax
  CMachine *v50; // rcx
  CMachine *v51; // rcx
  CMachine *v52; // rcx
  unsigned int v53; // eax
  _FILETIME v54; // rcx
  unsigned __int64 v55; // rdx
  __int64 v56; // rcx
  const WCHAR *String; // rsi
  const WCHAR *v58; // rax
  const WCHAR *v59; // rbx
  unsigned int v60; // eax
  unsigned int v61; // eax
  void *v62; // rcx
  unsigned __int16 *v63; // r9
  unsigned __int8 v64; // dl
  unsigned int v66; // [rsp+60h] [rbp-1E8h] BYREF
  _BYTE v67[4]; // [rsp+64h] [rbp-1E4h] BYREF
  int v68; // [rsp+68h] [rbp-1E0h] BYREF
  unsigned int v69; // [rsp+6Ch] [rbp-1DCh] BYREF
  _SHUTDOWN_ACTION v70; // [rsp+70h] [rbp-1D8h] BYREF
  unsigned int v71; // [rsp+74h] [rbp-1D4h] BYREF
  int v72; // [rsp+78h] [rbp-1D0h] BYREF
  BYTE Data[4]; // [rsp+7Ch] [rbp-1CCh] BYREF
  int v74; // [rsp+80h] [rbp-1C8h]
  int v75; // [rsp+84h] [rbp-1C4h]
  DWORD lpcbData; // [rsp+88h] [rbp-1C0h] BYREF
  int v77; // [rsp+8Ch] [rbp-1BCh]
  BYTE v78[4]; // [rsp+90h] [rbp-1B8h] BYREF
  unsigned int v79; // [rsp+94h] [rbp-1B4h] BYREF
  unsigned int v80; // [rsp+98h] [rbp-1B0h] BYREF
  unsigned int v81; // [rsp+9Ch] [rbp-1ACh] BYREF
  HKEY v82; // [rsp+A0h] [rbp-1A8h] BYREF
  unsigned int SystemInformation; // [rsp+A8h] [rbp-1A0h] BYREF
  DWORD cbData; // [rsp+ACh] [rbp-19Ch] BYREF
  DWORD Type; // [rsp+B0h] [rbp-198h] BYREF
  DWORD v86; // [rsp+B4h] [rbp-194h] BYREF
  BYTE lpData[4]; // [rsp+B8h] [rbp-190h] BYREF
  int v88; // [rsp+BCh] [rbp-18Ch]
  int v89; // [rsp+C0h] [rbp-188h] BYREF
  int v90; // [rsp+C8h] [rbp-180h] BYREF
  ULONG v91; // [rsp+D0h] [rbp-178h]
  _DWORD v92[2]; // [rsp+D4h] [rbp-174h] BYREF
  DWORD v93; // [rsp+DCh] [rbp-16Ch] BYREF
  unsigned int v94; // [rsp+E0h] [rbp-168h] BYREF
  int ProcessInformation; // [rsp+E4h] [rbp-164h] BYREF
  HKEY phkResult; // [rsp+E8h] [rbp-160h] BYREF
  HKEY v97; // [rsp+F0h] [rbp-158h] BYREF
  HKEY v98; // [rsp+F8h] [rbp-150h] BYREF
  const WCHAR *v99; // [rsp+100h] [rbp-148h] BYREF
  const WCHAR *v100; // [rsp+108h] [rbp-140h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+110h] [rbp-138h] BYREF
  _FILETIME v102; // [rsp+118h] [rbp-130h] BYREF
  HKEY hKey; // [rsp+120h] [rbp-128h] BYREF
  int v104; // [rsp+128h] [rbp-120h]
  int v107; // [rsp+134h] [rbp-114h]
  int v110; // [rsp+140h] [rbp-108h]
  __int64 *v112; // [rsp+148h] [rbp-100h]
  HANDLE hExistingToken; // [rsp+150h] [rbp-F8h]
  _FILETIME v114; // [rsp+158h] [rbp-F0h] BYREF
  _QWORD v116[2]; // [rsp+168h] [rbp-E0h] BYREF
  _QWORD Recipient[2]; // [rsp+178h] [rbp-D0h] BYREF
  HDESK v118; // [rsp+188h] [rbp-C0h]
  unsigned __int64 v119; // [rsp+190h] [rbp-B8h]
  __int64 v120; // [rsp+198h] [rbp-B0h]
  GUID v121; // [rsp+1A0h] [rbp-A8h]
  GUID v122; // [rsp+1B0h] [rbp-98h]
  GUID ProviderId; // [rsp+1C0h] [rbp-88h] BYREF
  GUID v124; // [rsp+1D0h] [rbp-78h] BYREF
  _QWORD v125[3]; // [rsp+1E0h] [rbp-68h] BYREF
  _QWORD v126[3]; // [rsp+1F8h] [rbp-50h] BYREF
  wchar_t pszDest; // [rsp+210h] [rbp-38h] BYREF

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
  InitializeCriticalSection(&stru_140097308);
  HeapSetInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
  SetErrorMode(1u);
  qword_140096AB8 = 0LL;
  WPP_MAIN_CB = 0LL;
  qword_140096AC0 = 1LL;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_WinLogon;
  v8 = &WPP_MAIN_CB;
  WPP_GLOBAL_Control = (CSession *)&WPP_MAIN_CB;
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
  v121 = (GUID)*((_OWORD *)EventInformation - 1);
  ProviderId = v121;
  qword_1400921E8 = 0LL;
  qword_1400921F0 = 0LL;
  if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &hProvider, &RegHandle) )
    EtwEventSetInformation(RegHandle, (EVENT_INFO_CLASS)2, EventInformation, *(unsigned __int16 *)EventInformation);
  v122 = (GUID)*((_OWORD *)off_140092188 - 1);
  v124 = v122;
  qword_1400921A8 = 0LL;
  qword_1400921B0 = 0LL;
  if ( !EtwEventRegister(&v124, (PENABLECALLBACK)TlgEnableCallback, &dword_140092180, &qword_1400921A0) )
    EtwEventSetInformation(qword_1400921A0, (EVENT_INFO_CLASS)2, off_140092188, *(unsigned __int16 *)off_140092188);
  if ( NtQuerySystemInformation(SystemFlagsInformation, &SystemInformation, 4u, 0LL) >= 0 )
    WppStart(1, HIBYTE(SystemInformation) & 4);
  EtwEventRegister(&MS_Winlogon_Provider, 0LL, 0LL, &g_TraceRegHandle);
  McGenEventRegister();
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
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v14 = 10LL;
LABEL_15:
      v15 = v11;
LABEL_16:
      WPP_SF_D(*((_QWORD *)v13 + 2), v14, &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids, v15);
LABEL_17:
      PrimaryTerminal = v66;
LABEL_18:
      v13 = WPP_GLOBAL_Control;
      goto LABEL_340;
    }
    goto LABEL_340;
  }
  v66 = 0;
  g_WinlogonStage = 4;
  if ( !(unsigned int)SetProcessPriority() )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids, LastError);
      v13 = WPP_GLOBAL_Control;
    }
    PrimaryTerminal = 1024;
LABEL_339:
    v66 = PrimaryTerminal;
    goto LABEL_340;
  }
  g_WinlogonStage = 5;
  v17 = JobManagerInitialize();
  v66 = v17;
  if ( v17 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids, v17);
      v13 = WPP_GLOBAL_Control;
    }
    PrimaryTerminal = 1034;
    goto LABEL_339;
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
    if ( *((_DWORD *)qword_140096AF0 + 43) )
    {
      g_fExecuteSetup = ShouldSetupExecute();
      v18 = (unsigned int)IsSetupAvailable()
         && (int)CreateSetupLaunchClaimEvent(1LL) < 0
         && (dword_1400976BC || dword_1400976B8);
      g_fRunSetup = v18;
      v19 = IsMiniNTMode();
      g_fWinPEMode = v19;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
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
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids);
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
        goto LABEL_74;
    }
    else
    {
      *(_DWORD *)Data = 0;
    }
    inited = InitDebugHelpers((__int64)v24);
    v66 = inited;
    if ( inited )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids, inited);
      }
      v66 = 0;
    }
    g_WinlogonStage = 10;
LABEL_74:
    v26 = qword_140096AE8;
    if ( *((_QWORD *)qword_140096AE8 + 8) )
    {
      HeapFree(*((HANDLE *)qword_140096AE8 + 1), 0, *((LPVOID *)qword_140096AE8 + 8));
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
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids, v27);
        goto LABEL_17;
      }
      goto LABEL_340;
    }
    v11 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
    PrimaryTerminal = v11;
    v66 = v11;
    if ( v11 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 19LL;
        goto LABEL_15;
      }
      goto LABEL_340;
    }
    g_WinlogonStage = 12;
    if ( (unsigned __int8)IsCreateWindowStationWPresent() )
    {
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_CreatePrimaryTerminal_Start) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_CreatePrimaryTerminal_Start, 0, 0LL);
      v28 = qword_140096AF0;
      if ( *((_DWORD *)qword_140096AF0 + 43) )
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
        v28 = qword_140096AF0;
      }
      v107 = *((_DWORD *)v28 + 43);
      if ( !v107 || (v30 = 1, !v7) )
        v30 = 0;
      v120 = xGlobalContext + 140LL;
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
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          v14 = 20LL;
          v15 = PrimaryTerminal;
          goto LABEL_16;
        }
        goto LABEL_340;
      }
    }
    g_WinlogonStage = 13;
    if ( (unsigned __int8)IsLoadLocalFontsPresent() )
    {
      v89 = 0;
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start) )
      {
        v125[0] = &v89;
        v125[1] = 4LL;
        EtwEventWrite(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v125);
      }
      UpdatePerUserSystemParameters(0LL);
      v90 = 0;
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop) )
      {
        v126[0] = &v90;
        v126[1] = 4LL;
        EtwEventWrite(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v126);
      }
    }
    g_WinlogonStage = 14;
    v31 = qword_140096AF0;
    if ( *((_DWORD *)qword_140096AF0 + 43) )
    {
      v32 = WinLogonBootShell(0);
      v66 = v32;
      if ( v32 )
      {
        v67[0] = 0;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids, v32);
        }
        LOBYTE(v33) = 1;
        MyRtlAdjustPrivilege(19LL, v33, 0LL, v67);
        v34 = NtShutdownSystem((SHUTDOWN_ACTION)((v66 == 641) + 1));
        if ( v34 < 0
          && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            22LL,
            &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids,
            (unsigned int)v34);
        }
        MyRtlAdjustPrivilege(19LL, v67[0], 0LL, v67);
        v68 = 1;
        PrimaryTerminal = v66;
        v13 = WPP_GLOBAL_Control;
        goto LABEL_340;
      }
      v31 = qword_140096AF0;
    }
    if ( *((_DWORD *)v31 + 43) )
    {
      v35 = SbBootPrompt();
      v77 = v35;
      if ( v35 < 0 )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            23LL,
            &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids,
            (unsigned int)v35);
          v13 = WPP_GLOBAL_Control;
        }
        PrimaryTerminal = 5;
        goto LABEL_339;
      }
      g_WinlogonStage = 15;
      if ( v7 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids);
        }
        WLEventWrite(&WLEvt_WaitForLSM_Start);
        if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() && !(unsigned __int8)_WinStationWaitForConnect() )
        {
          v11 = GetLastError();
          PrimaryTerminal = v11;
          v66 = v11;
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 25LL;
            goto LABEL_15;
          }
          goto LABEL_340;
        }
        WLEventWrite(&WLEvt_WaitForLSM_Stop);
      }
      g_WinlogonStage = 16;
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids);
      }
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnEarlyCreateSession_Start) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnEarlyCreateSession_Start, 0, 0LL);
      ThemesOnEarlyCreateSession();
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnEarlyCreateSession_Stop) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnEarlyCreateSession_Stop, 0, 0LL);
    }
    if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() && (unsigned int)CSession::QueryRemoteSessionType() != 8 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids);
      }
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpCreateSessionProcess_Start) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpCreateSessionProcess_Start, 0, 0LL);
      DwmpCreateSessionProcess(0LL);
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpCreateSessionProcess_Stop) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpCreateSessionProcess_Stop, 0, 0LL);
    }
    if ( g_fRunSetup )
    {
      v118 = (HDESK)*((_QWORD *)qword_140096AF0 + 15);
      SetupCreateSplashScreen(v118);
    }
    v110 = *((_DWORD *)qword_140096AF0 + 37);
    if ( v110 != 1 )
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
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 28LL;
        goto LABEL_15;
      }
      goto LABEL_340;
    }
    g_WinlogonStage = 18;
    if ( g_fRunSetup )
    {
      EventW = CreateEventW(0LL, 1, 0, L"Global\\UMSServicesStarted");
      v37 = GetLastError();
      PrimaryTerminal = v37;
      v66 = v37;
      if ( !EventW )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          goto LABEL_190;
        }
        v38 = 29LL;
LABEL_189:
        WPP_SF_D(*((_QWORD *)v13 + 2), v38, &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids, v37);
        PrimaryTerminal = v66;
        v13 = WPP_GLOBAL_Control;
LABEL_190:
        v68 = 1;
        goto LABEL_340;
      }
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids, v37);
      }
      v37 = WaitForSingleObjectEx(EventW, 0xFFFFFFFF, 1);
      PrimaryTerminal = v37;
      v66 = v37;
      if ( v37 )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          goto LABEL_190;
        }
        v38 = 31LL;
        goto LABEL_189;
      }
      CloseHandle(EventW);
      if ( (unsigned __int8)IsCreateWindowStationWPresent() )
        CSession::SwitchDesktop(qword_140096AF0, 2LL, 0LL, 0LL, 0);
      v39 = WinLogonSetup(&v68, &v72, &v70);
      PrimaryTerminal = v39;
      v66 = v39;
      if ( v39 )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids, v39);
          PrimaryTerminal = v66;
          v13 = WPP_GLOBAL_Control;
        }
        v68 = 1;
        v5 = 0;
        v74 = 0;
        goto LABEL_340;
      }
      v4 = v68;
      v6 = v72;
      if ( !v68 || v72 )
      {
        SetupDestroySplashScreen();
        if ( (unsigned __int8)IsCreateWindowStationWPresent() )
        {
          if ( v6 || !IsOOBETransitionUXVisible() )
            CSession::SwitchDesktop(qword_140096AF0, 0LL, 0LL, 0LL, 0);
        }
      }
      if ( v4 == 1 )
      {
        if ( !v6 )
        {
          PrimaryTerminal = ShutdownWindowsWorker(v70, 0, &v69);
          v66 = PrimaryTerminal;
          goto LABEL_18;
        }
      }
      else
      {
        CMachine::GetName(qword_140096AE8, 0LL, 0LL);
      }
    }
    if ( !*(_DWORD *)(xGlobalContext + 136LL) && !g_fWinPEMode )
    {
      if ( *((_DWORD *)qword_140096AF0 + 43) )
      {
        if ( !IsUserOOBELanguageChoicePending() )
        {
          v40 = RtlpVerifyAndCommitUILanguageSettings(0LL);
          v77 = v40;
          if ( v40 < 0 )
          {
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                33LL,
                &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids,
                (unsigned int)v40);
              v13 = WPP_GLOBAL_Control;
            }
            PrimaryTerminal = 1036;
            v66 = 1036;
            v70 = ShutdownPowerOff;
            v75 = 0;
            goto LABEL_190;
          }
        }
      }
    }
    g_WinlogonStage = 19;
    v41 = RemoveTokenPrivileges();
    v77 = v41;
    if ( v41 < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          34LL,
          &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids,
          (unsigned int)v41);
        v13 = WPP_GLOBAL_Control;
      }
      PrimaryTerminal = 1025;
      goto LABEL_339;
    }
    g_WinlogonStage = 20;
    v42 = RemoveCriticalPrivileges(xGlobalContext + 72LL);
    if ( v42 >= 0 )
    {
      PrimaryTerminal = 0;
      v91 = 0;
    }
    else
    {
      PrimaryTerminal = RtlNtStatusToDosError(v42);
      v91 = PrimaryTerminal;
    }
    v66 = PrimaryTerminal;
    if ( PrimaryTerminal )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 35LL;
        v15 = PrimaryTerminal;
        goto LABEL_16;
      }
      goto LABEL_340;
    }
    g_WinlogonStage = 21;
    v43 = WlAccessibilityOnBoot((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    v66 = v43;
    if ( v43 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_248:
        g_WinlogonStage = 22;
        if ( g_TraceRegHandle )
        {
          if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_StartLogonUI_Start) )
            EtwEventWrite(g_TraceRegHandle, &WLEvt_StartLogonUI_Start, 0, 0LL);
          v13 = WPP_GLOBAL_Control;
        }
        v104 = *((_DWORD *)qword_140096AF0 + 37);
        if ( v104 != 1 )
        {
          if ( (unsigned __int8)IsWinLogonExtPresent() )
          {
            hExistingToken = *(HANDLE *)(xGlobalContext + 72LL);
            v92[0] = 0;
            SessionId = NtCurrentPeb()->SessionId;
            v45 = RegOpenKeyExW(
                    HKEY_LOCAL_MACHINE,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\SessionData",
                    0,
                    8u,
                    &hKey);
            v46 = 0LL;
            v97 = 0LL;
            if ( !v45 )
            {
              v47 = StringCchPrintfW(&pszDest, 8uLL, L"%d", SessionId);
              if ( v47 < 0 )
                v45 = (unsigned __int16)v47;
              else
                v45 = RegOpenKeyExW(hKey, (LPCWSTR)&pszDest, 0, 0x1000Bu, &v97);
              RegCloseKey(hKey);
              v46 = v97;
            }
            if ( v45 >= 0 )
            {
              RegDeleteTreeW(v46, 0LL);
              RegCloseKey(v97);
            }
            v48 = hExistingToken;
            if ( hExistingToken )
            {
              if ( phNewToken )
              {
                CloseHandle(phNewToken);
                phNewToken = 0LL;
              }
              DuplicateTokenEx(v48, 0xBu, 0LL, SecurityAnonymous, TokenPrimary, &phNewToken);
            }
            EnterCriticalSection(&stru_140097308);
            PrimaryTerminal = WluiiStartupImpl(1LL, v48, v92);
            LeaveCriticalSection(&stru_140097308);
            v4 = v68;
            v5 = v74;
            v6 = v72;
            v13 = WPP_GLOBAL_Control;
LABEL_268:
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
              if ( v13 != (CSession *)&WPP_GLOBAL_Control
                && (*((_BYTE *)v13 + 28) & 1) != 0
                && *((_BYTE *)v13 + 25) >= 2u )
              {
                v14 = 37LL;
                v15 = PrimaryTerminal;
                goto LABEL_16;
              }
            }
            else
            {
              g_WinlogonStage = 23;
              if ( v4 && v6 )
              {
                PrimaryTerminal = ShutdownWindowsWorker(v70, v6, &v69);
                v66 = PrimaryTerminal;
                goto LABEL_18;
              }
              v11 = WlStateMachineInitialize();
              PrimaryTerminal = v11;
              v66 = v11;
              if ( v11 )
              {
                v13 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) )
                {
                  v14 = 38LL;
                  goto LABEL_15;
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
                  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    v14 = 39LL;
                    goto LABEL_15;
                  }
                }
                else
                {
                  g_WinlogonStage = 25;
                  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
                  {
                    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                    {
                      WPP_SF_(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        40LL,
                        &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids);
                    }
                    started = StartLoadingFonts();
                    v66 = started;
                    if ( started
                      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      WPP_SF_D(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        41LL,
                        &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids,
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
                    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      v14 = 42LL;
                      goto LABEL_15;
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
                      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
                      {
                        v14 = 43LL;
                        goto LABEL_15;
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
                          v50,
                          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                          L"SkipNextFirstLogonAnimation",
                          0,
                          &v79);
                        v80 = 0;
                        CMachine::RegQueryDWORD(
                          v51,
                          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                          L"EnableFirstLogonAnimation",
                          0,
                          &v80);
                        v81 = 1;
                        CMachine::RegQueryDWORD(
                          v52,
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                          L"EnableFirstLogonAnimation",
                          1u,
                          &v81);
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
                          v53 = WluiInformLogonUI(v79 + 5, 0LL, 0LL);
                          v66 = v53;
                          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                          {
                            WPP_SF_lll(
                              *((_QWORD *)WPP_GLOBAL_Control + 2),
                              44LL,
                              &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids,
                              5LL,
                              0,
                              v53);
                          }
                          g_fLaunchedFirstLogonAnimation = 1;
                        }
                      }
                      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_RunStateMachine_Start) )
                        EtwEventWrite(g_TraceRegHandle, &WLEvt_RunStateMachine_Start, 0, 0LL);
                      v54 = v102;
                      if ( !*(_QWORD *)&v102 )
                      {
                        GetSystemTimeAsFileTime(&v102);
                        v54 = v102;
                        if ( !*(_QWORD *)&v102 )
                        {
                          GetSystemTimeAsFileTime(&v114);
                          v54 = v114;
                        }
                      }
                      v55 = (*(_QWORD *)&v54 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
                      v119 = v55;
                      if ( v55 > 0x7FFFFFFF )
                        LODWORD(v55) = 0x7FFFFFFF;
                      WinSqmSetDWORD(0LL, 6405LL, (unsigned int)v55);
                      v66 = StateMachineRun(v56, &xGlobalContext, &v69);
                      WLEventWrite(&WLEvt_RunStateMachine_Stop);
                      PrimaryTerminal = v66;
                      if ( v66 )
                      {
                        v13 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
                        {
                          WPP_SF_D(
                            *((_QWORD *)WPP_GLOBAL_Control + 2),
                            45LL,
                            &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids,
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
            goto LABEL_340;
          }
          v13 = WPP_GLOBAL_Control;
        }
        PrimaryTerminal = 0;
        goto LABEL_268;
      }
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids, v43);
    }
    v13 = WPP_GLOBAL_Control;
    goto LABEL_248;
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
  {
    v14 = 14LL;
    goto LABEL_15;
  }
LABEL_340:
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
      if ( CSession::IsBoundToConsole(qword_140096AF0) && v5 )
      {
        if ( g_WinlogonStage < 0x17 )
        {
          String = (const WCHAR *)AllocAndLoadString(0x7E3u, 0LL);
          v99 = String;
          v58 = (const WCHAR *)AllocAndLoadString(0x7E2u, 0LL);
          v59 = v58;
          v100 = v58;
          if ( v58 )
            MessageBoxW(0LL, v58, String, 0x10u);
          if ( String )
            UHHeapFree(&v99);
          if ( v59 )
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
  if ( v13 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 1) != 0 && *((_BYTE *)v13 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v13 + 2), 46LL, &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids);
  RecordLastLogoffEndTime();
  if ( v69 - 2 <= 2 && RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && qword_140096AF0 )
  {
    UnlockWindowStation(*((_QWORD *)qword_140096AF0 + 12));
    LockWindowStation(*((_QWORD *)qword_140096AF0 + 12));
  }
  if ( g_hPowerNotification )
    PowerSettingUnregisterNotification(g_hPowerNotification);
  v60 = g_WinlogonStage;
  if ( g_WinlogonStage >= 0xC )
  {
    WMsgClntTerminate();
    v60 = g_WinlogonStage;
  }
  if ( v60 >= 0xB )
  {
    AsyncLogoffSupportUninit();
    v60 = g_WinlogonStage;
  }
  if ( v60 >= 0x12 )
    CleanupCustomThreadPool();
  EasEngineUninitialize();
  if ( g_WinlogonStage >= 0x16 )
  {
    v61 = WlAccessibilityOnShutdown((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    v66 = v61;
    if ( v61 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids, v61);
      }
    }
  }
  if ( g_WinlogonStage >= 0x18 && qword_140097430 )
    StateMachineDestroy((LPVOID *)&qword_140097430);
  v62 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, -1LL);
  if ( v62 )
    UnregisterWaitEx(v62, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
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
    v66 = InternalInitiateShutdown(0, v71, v75 | 0x80020000, v63, 1);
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
      EtwEventUnregister(qword_1400921A0);
      qword_1400921A0 = 0LL;
      dword_140092180 = 0;
    }
    Sleep(0x1388u);
    if ( !(unsigned int)CallCheckForHiberbootRpc(0, v64) )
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
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Start);
    ThemesOnTerminateSession();
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Stop);
  }
  TerminateUmfdHost(0LL);
  DeleteCriticalSection(&stru_140097308);
  if ( g_TraceRegHandle )
  {
    EtwEventUnregister(g_TraceRegHandle);
    g_TraceRegHandle = 0LL;
  }
  McGenEventUnregister();
  if ( g_WinlogonStage >= 2 )
  {
    WppCleanupUm();
    EtwEventUnregister(RegHandle);
    RegHandle = 0LL;
    hProvider = 0;
    EtwEventUnregister(qword_1400921A0);
    qword_1400921A0 = 0LL;
    dword_140092180 = 0;
  }
  return v66;
}
