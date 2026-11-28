/*
 * XREFs of WinMain @ 0x14001BB00
 * Callers:
 *     sub_1400293C8 @ 0x1400293C8 (sub_1400293C8.c)
 * Callees:
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140003F1C (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400044F0 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     StateMachineRun @ 0x140007570 (StateMachineRun.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140009048 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x1400090D4 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14000A2F0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x14000D1C0 (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000D460 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140010800 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x1400188B0 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001A790 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     sub_14001AD90 @ 0x14001AD90 (sub_14001AD90.c)
 *     StringCchPrintfW @ 0x14001B150 (StringCchPrintfW.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001D7D0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14001D81C (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WluiInformLogonUI @ 0x14001D95C (WluiInformLogonUI.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x14001FE44 (-WMsgClntTerminate@@YAKXZ.c)
 *     ?ToUninitialize@@YAKXZ @ 0x140020B94 (-ToUninitialize@@YAKXZ.c)
 *     WluiShutdown @ 0x140020C38 (WluiShutdown.c)
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400219E0 (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140021B20 (-WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineInitialize@@YAKXZ @ 0x140022CE4 (-WlStateMachineInitialize@@YAKXZ.c)
 *     ?WlStateMachineCleanUp@@YAXXZ @ 0x140023490 (-WlStateMachineCleanUp@@YAXXZ.c)
 *     UmsHlprInit @ 0x140023BA0 (UmsHlprInit.c)
 *     RemoveCriticalPrivileges @ 0x140024C60 (RemoveCriticalPrivileges.c)
 *     ?WppStart@@YAKEK@Z @ 0x140025020 (-WppStart@@YAKEK@Z.c)
 *     ?AsyncLogoffSupportInit@@YAKXZ @ 0x140025B18 (-AsyncLogoffSupportInit@@YAKXZ.c)
 *     ?RemoveTokenPrivileges@@YAJXZ @ 0x140026218 (-RemoveTokenPrivileges@@YAJXZ.c)
 *     SetProfilesLocation @ 0x1400267F0 (SetProfilesLocation.c)
 *     ?InitializeCustomThreadPool@@YAKXZ @ 0x140026A3C (-InitializeCustomThreadPool@@YAKXZ.c)
 *     ?ToInitialize@@YAKXZ @ 0x140026B6C (-ToInitialize@@YAKXZ.c)
 *     ?JobManagerUninitialize@@YAXXZ @ 0x140026C74 (-JobManagerUninitialize@@YAXXZ.c)
 *     ?JobManagerInitialize@@YAKXZ @ 0x140026DE8 (-JobManagerInitialize@@YAKXZ.c)
 *     ?SetProcessPriority@@YAHXZ @ 0x140026EC4 (-SetProcessPriority@@YAHXZ.c)
 *     ?FixAdvapiHKEYCache@@YAXXZ @ 0x140026F10 (-FixAdvapiHKEYCache@@YAXXZ.c)
 *     InitDebugHelpers @ 0x140026F5C (InitDebugHelpers.c)
 *     ?EasEngineUninitialize@@YAJXZ @ 0x140026FB0 (-EasEngineUninitialize@@YAJXZ.c)
 *     ?AsyncLogoffSupportUninit@@YAXXZ @ 0x1400270F0 (-AsyncLogoffSupportUninit@@YAXXZ.c)
 *     StartLoadingFonts @ 0x1400271DC (StartLoadingFonts.c)
 *     WppCleanupUm @ 0x1400272F0 (WppCleanupUm.c)
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     ?CleanupCustomThreadPool@@YAXXZ @ 0x14002740C (-CleanupCustomThreadPool@@YAXXZ.c)
 *     WlNotificationClientDestroy @ 0x140027448 (WlNotificationClientDestroy.c)
 *     ?SetupDestroySplashScreen@@YAXXZ @ 0x140027468 (-SetupDestroySplashScreen@@YAXXZ.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140027880 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     MyRtlAdjustPrivilege @ 0x140027A14 (MyRtlAdjustPrivilege.c)
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ @ 0x140027F70 (-FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x140028088 (-WinLogonBootShell@@YAKH@Z.c)
 *     ?ShouldSetupExecute@@YAHXZ @ 0x140028CC4 (-ShouldSetupExecute@@YAHXZ.c)
 *     ?IsSetupAvailable@@YAHXZ @ 0x140028DB0 (-IsSetupAvailable@@YAHXZ.c)
 *     ?SbBootPrompt@@YAJXZ @ 0x140029000 (-SbBootPrompt@@YAJXZ.c)
 *     ?IsMiniNTMode@@YAHXZ @ 0x1400290A0 (-IsMiniNTMode@@YAHXZ.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x14002A800 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x14002A854 (IsWinLogonExtPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14002B084 (IsLoadLocalFontsPresent.c)
 *     IsCreateWindowStationWPresent @ 0x14002B4B4 (IsCreateWindowStationWPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002B854 (IsWinStationGetAllUserSessionsPresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14002BDB4 (IsDwmpNotifyUserLogoffPresent.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140035CA0 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140039D6C (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WPP_SF_lll @ 0x1400428B4 (WPP_SF_lll.c)
 *     ?IsOOBETransitionUXVisible@@YA_NXZ @ 0x14004C760 (-IsOOBETransitionUXVisible@@YA_NXZ.c)
 *     sub_14004C7B4 @ 0x14004C7B4 (sub_14004C7B4.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x14004C80C (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14004C924 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     WPP_SF_sss @ 0x14004CB1C (WPP_SF_sss_ea_14004CB1C.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x14004E518 (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     ?ClaimSetupLaunch@@YAHXZ @ 0x140059750 (-ClaimSetupLaunch@@YAHXZ.c)
 *     sub_1400597B0 @ 0x1400597B0 (sub_1400597B0.c)
 *     ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z @ 0x140059CF0 (-SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z.c)
 */

int __stdcall WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nShowCmd)
{
  int v4; // r15d
  int v5; // r12d
  int v6; // esi
  __int64 *v7; // rbx
  __int64 *v8; // rdi
  __int64 v9; // r8
  unsigned int v10; // edx
  unsigned int v11; // eax
  unsigned int PrimaryTerminal; // ebx
  unsigned int v13; // eax
  BOOL v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  HKEY v17; // rcx
  unsigned int inited; // eax
  CMachine *v19; // rbx
  unsigned int v20; // eax
  DWORD v21; // eax
  CSession *v22; // rcx
  LSTATUS v23; // ebx
  BOOL v24; // r8d
  CSession *v25; // rcx
  unsigned int v26; // eax
  int v27; // eax
  __int64 v28; // rcx
  int v29; // eax
  int v30; // eax
  NTSTATUS v31; // eax
  unsigned int v32; // eax
  CMachine *v33; // r10
  ULONG SessionId; // edi
  LSTATUS v35; // ebx
  HKEY v36; // rcx
  HRESULT v37; // eax
  HANDLE v38; // rbx
  unsigned int started; // eax
  CMachine *v40; // rcx
  _FILETIME v41; // rcx
  unsigned int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rdx
  DWORD LastError; // eax
  const char *v46; // r9
  const char *v47; // rcx
  const char *v48; // rax
  __int64 v49; // rdx
  __int64 v50; // r9
  NTSTATUS v51; // eax
  HANDLE EventW; // rdi
  DWORD v53; // eax
  __int64 v54; // rdx
  unsigned int v55; // eax
  CMachine *v56; // rcx
  CMachine *v57; // rcx
  unsigned int v58; // eax
  unsigned int v59; // eax
  void *v60; // rcx
  unsigned __int16 *String; // rdi
  unsigned __int16 *v63; // rax
  unsigned __int16 *v64; // rbx
  unsigned __int16 *v65; // r9
  __int64 v66; // [rsp+50h] [rbp-1E8h]
  unsigned int v67; // [rsp+60h] [rbp-1D8h] BYREF
  _BYTE v68[4]; // [rsp+64h] [rbp-1D4h] BYREF
  int v69; // [rsp+68h] [rbp-1D0h] BYREF
  unsigned int v70; // [rsp+6Ch] [rbp-1CCh] BYREF
  _SHUTDOWN_ACTION v71; // [rsp+70h] [rbp-1C8h] BYREF
  unsigned int v72; // [rsp+74h] [rbp-1C4h] BYREF
  int v73; // [rsp+78h] [rbp-1C0h] BYREF
  int v74; // [rsp+7Ch] [rbp-1BCh]
  BYTE Data[4]; // [rsp+80h] [rbp-1B8h] BYREF
  int v76; // [rsp+84h] [rbp-1B4h]
  BYTE v77[4]; // [rsp+88h] [rbp-1B0h] BYREF
  unsigned int v78; // [rsp+8Ch] [rbp-1ACh] BYREF
  unsigned int v79; // [rsp+90h] [rbp-1A8h] BYREF
  int v80; // [rsp+94h] [rbp-1A4h]
  DWORD lpcbData; // [rsp+98h] [rbp-1A0h] BYREF
  unsigned int v82; // [rsp+9Ch] [rbp-19Ch] BYREF
  HKEY v83; // [rsp+A0h] [rbp-198h] BYREF
  DWORD cbData; // [rsp+A8h] [rbp-190h] BYREF
  DWORD v85; // [rsp+ACh] [rbp-18Ch] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+B0h] [rbp-188h] BYREF
  _FILETIME v87; // [rsp+B8h] [rbp-180h] BYREF
  unsigned int v88; // [rsp+C0h] [rbp-178h] BYREF
  DWORD v89; // [rsp+C4h] [rbp-174h] BYREF
  int ProcessInformation; // [rsp+C8h] [rbp-170h] BYREF
  int v91; // [rsp+CCh] [rbp-16Ch]
  int SystemInformation; // [rsp+D0h] [rbp-168h] BYREF
  int v93; // [rsp+D8h] [rbp-160h] BYREF
  HKEY phkResult; // [rsp+E0h] [rbp-158h] BYREF
  unsigned int v95; // [rsp+E8h] [rbp-150h]
  HKEY v96; // [rsp+F0h] [rbp-148h] BYREF
  BYTE lpData[8]; // [rsp+F8h] [rbp-140h] BYREF
  HKEY v98; // [rsp+100h] [rbp-138h] BYREF
  unsigned int v99; // [rsp+108h] [rbp-130h]
  unsigned __int16 *v100; // [rsp+110h] [rbp-128h] BYREF
  int v101; // [rsp+118h] [rbp-120h] BYREF
  unsigned __int16 *v102; // [rsp+120h] [rbp-118h] BYREF
  DWORD Type; // [rsp+128h] [rbp-110h] BYREF
  HKEY hKey; // [rsp+130h] [rbp-108h] BYREF
  _FILETIME v106; // [rsp+140h] [rbp-F8h] BYREF
  int v109; // [rsp+150h] [rbp-E8h]
  __int64 *v111; // [rsp+158h] [rbp-E0h]
  int v112; // [rsp+160h] [rbp-D8h]
  HANDLE hExistingToken; // [rsp+168h] [rbp-D0h]
  DWORD v115; // [rsp+174h] [rbp-C4h] BYREF
  int v116; // [rsp+178h] [rbp-C0h]
  _QWORD Recipient[2]; // [rsp+180h] [rbp-B8h] BYREF
  _QWORD v119[3]; // [rsp+190h] [rbp-A8h] BYREF
  HDESK v120; // [rsp+1A8h] [rbp-90h]
  unsigned __int64 v121; // [rsp+1B0h] [rbp-88h]
  GUID v122; // [rsp+1B8h] [rbp-80h]
  GUID ProviderId; // [rsp+1D0h] [rbp-68h] BYREF
  _QWORD v124[2]; // [rsp+1E0h] [rbp-58h] BYREF
  _QWORD v125[2]; // [rsp+1F0h] [rbp-48h] BYREF
  wchar_t pszDest; // [rsp+200h] [rbp-38h] BYREF

  v67 = 0;
  g_WinlogonStage = 1;
  v70 = 1;
  v4 = 0;
  v69 = 0;
  v74 = 1;
  v71 = ShutdownReboot;
  v76 = 3;
  v5 = 0;
  v73 = 0;
  v6 = 1;
  v91 = 1;
  memset_0(&xGlobalContext, 0, 0x450uLL);
  SystemTimeAsFileTime = 0LL;
  v87 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  ProcessInformation = 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandleCheckingMode, &ProcessInformation, 4u);
  InitializeCriticalSection(&stru_140079C88);
  HeapSetInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
  SetErrorMode(1u);
  qword_140079628 = 0LL;
  WPP_MAIN_CB = 0LL;
  qword_140079630 = 1LL;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_WinLogon;
  v7 = &WPP_MAIN_CB;
  WPP_GLOBAL_Control = (CMachine *)&WPP_MAIN_CB;
  v8 = &WPP_REGISTRATION_GUIDS;
  v111 = &WPP_REGISTRATION_GUIDS;
  while ( v7 )
  {
    v9 = *v8++;
    v111 = v8;
    v119[0] = v9;
    v119[1] = 0LL;
    v7[4] = v9;
    v66 = 0LL;
    EtwRegisterTraceGuidsW(WppControlCallback, v7, v9, 1LL, v119, 0LL);
    v7 = (__int64 *)*v7;
  }
  g_WinlogonStage = 2;
  v122 = (GUID)*((_OWORD *)EventInformation - 1);
  ProviderId = v122;
  qword_140075078 = 0LL;
  qword_140075080 = 0LL;
  if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &hProvider, &RegHandle) )
    EtwEventSetInformation(RegHandle, (EVENT_INFO_CLASS)2, EventInformation, *(unsigned __int16 *)EventInformation);
  if ( NtQuerySystemInformation(SystemFlagsInformation, &SystemInformation, 4u, 0LL) >= 0 )
  {
    if ( (SystemInformation & 0x4000000) != 0 )
      v10 = 4;
    else
      v10 = 0;
    WppStart(1u, v10);
  }
  EtwEventRegister(&MS_Winlogon_Provider, 0LL, 0LL, &g_TraceRegHandle);
  EtwEventSetInformation(
    g_TraceRegHandle,
    (EVENT_INFO_CLASS)2,
    &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
    (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  v11 = UmsHlprInit();
  PrimaryTerminal = v11;
  v67 = v11;
  if ( v11 )
  {
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_346;
    }
    v44 = 10LL;
    goto LABEL_155;
  }
  v67 = 0;
  g_WinlogonStage = 4;
  if ( !(unsigned int)SetProcessPriority() )
  {
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids, LastError);
      v33 = WPP_GLOBAL_Control;
    }
    PrimaryTerminal = 1024;
    v67 = 1024;
    goto LABEL_346;
  }
  g_WinlogonStage = 5;
  v13 = JobManagerInitialize();
  v67 = v13;
  if ( v13 )
  {
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids, v13);
      v33 = WPP_GLOBAL_Control;
    }
    PrimaryTerminal = 1034;
    v67 = 1034;
    goto LABEL_346;
  }
  g_WinlogonStage = 6;
  FixAdvapiHKEYCache();
  g_WinlogonStage = 7;
  v11 = InitializeData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  PrimaryTerminal = v11;
  v67 = v11;
  if ( v11 )
  {
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_346;
    }
    v44 = 14LL;
LABEL_155:
    WPP_SF_D(*((_QWORD *)v33 + 2), v44, &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids, v11);
    goto LABEL_156;
  }
  g_WinlogonStage = 8;
  if ( *((_DWORD *)qword_140079660 + 44) )
  {
    g_fExecuteSetup = ShouldSetupExecute();
    v14 = (unsigned int)IsSetupAvailable() && (int)sub_1400597B0(1LL) < 0 && (dword_140079EE0 || dword_140079EE4);
    g_fRunSetup = v14;
    v15 = IsMiniNTMode();
    g_fWinPEMode = v15;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v46 = "TRUE";
      v47 = "TRUE";
      if ( !v15 )
        v47 = "FALSE";
      v48 = "TRUE";
      if ( !g_fRunSetup )
        v48 = "FALSE";
      if ( !g_fExecuteSetup )
        v46 = "FALSE";
      WPP_SF_sss(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (_DWORD)WPP_GLOBAL_Control,
        (unsigned int)"FALSE",
        (_DWORD)v46,
        (__int64)v48,
        (__int64)v47);
    }
    if ( g_fRunSetup && !(unsigned int)ClaimSetupLaunch() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids);
      }
      g_fRunSetup = 0;
    }
  }
  g_WinlogonStage = 9;
  v16 = xGlobalContext;
  *(_DWORD *)Data = 0;
  if ( !*(_QWORD *)(xGlobalContext + 120LL) )
    CGlobalStore::FetchHKLMSoftwareWinlogon(xGlobalContext);
  v17 = *(HKEY *)(v16 + 120);
  if ( !v17 || (cbData = 4, RegQueryValueExW(v17, L"NoDebugThread", 0LL, &Type, Data, &cbData)) || Type == 4 )
  {
    if ( *(_DWORD *)Data )
      goto LABEL_27;
  }
  else
  {
    *(_DWORD *)Data = 0;
  }
  inited = InitDebugHelpers();
  v67 = inited;
  if ( inited )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids, inited);
    }
    v67 = 0;
  }
  g_WinlogonStage = 10;
LABEL_27:
  v19 = qword_140079658;
  if ( *((_QWORD *)qword_140079658 + 8) )
  {
    HeapFree(*((HANDLE *)qword_140079658 + 1), 0, *((LPVOID *)qword_140079658 + 8));
    *((_QWORD *)v19 + 8) = 0LL;
  }
  CMachine::FetchMachineName(v19);
  SetProfilesLocation();
  SetupBasicEnvironment(0LL);
  v20 = AsyncLogoffSupportInit();
  PrimaryTerminal = v20;
  v67 = v20;
  if ( v20 )
  {
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_346;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids, v20);
LABEL_156:
    PrimaryTerminal = v67;
    goto LABEL_147;
  }
  v21 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
  PrimaryTerminal = v21;
  v67 = v21;
  if ( v21 )
  {
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_346;
    }
    v49 = 19LL;
    goto LABEL_205;
  }
  g_WinlogonStage = 12;
  if ( (unsigned __int8)IsCreateWindowStationWPresent() )
  {
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_CreatePrimaryTerminal_Start) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_CreatePrimaryTerminal_Start, 0, 0LL);
    v22 = qword_140079660;
    if ( *((_DWORD *)qword_140079660 + 44) )
    {
      lpcbData = 4;
      phkResult = 0LL;
      RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\Session Manager", 0, 0x20019u, &phkResult);
      if ( phkResult )
      {
        v23 = RegQueryValueExW(phkResult, L"NumberOfInitialSessions", 0LL, &v89, lpData, &lpcbData);
        RegCloseKey(phkResult);
        if ( !v23 && *(_DWORD *)lpData == 1 && v89 == 4 && lpcbData == 4 )
        {
          v6 = 0;
          v91 = 0;
        }
      }
      v22 = qword_140079660;
    }
    v109 = *((_DWORD *)v22 + 44);
    v24 = v109 && v6;
    v119[2] = xGlobalContext + 140LL;
    PrimaryTerminal = CSession::CreatePrimaryTerminal(v22, (struct _LUID *)(xGlobalContext + 140LL), v24);
    v67 = PrimaryTerminal;
    if ( g_TraceRegHandle )
    {
      if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_CreatePrimaryTerminal_Stop) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_CreatePrimaryTerminal_Stop, 0, 0LL);
      PrimaryTerminal = v67;
    }
    if ( PrimaryTerminal )
    {
      v33 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        goto LABEL_346;
      }
      v49 = 20LL;
      v50 = PrimaryTerminal;
      goto LABEL_207;
    }
  }
  g_WinlogonStage = 13;
  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    v101 = 0;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start) )
    {
      v124[0] = &v101;
      v124[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v124);
    }
    UpdatePerUserSystemParameters(0LL);
    v93 = 0;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop) )
    {
      v125[0] = &v93;
      v125[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v125);
    }
  }
  g_WinlogonStage = 14;
  v25 = qword_140079660;
  if ( *((_DWORD *)qword_140079660 + 44) )
  {
    v26 = WinLogonBootShell(0);
    v67 = v26;
    if ( v26 )
    {
      v68[0] = 0;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids, v26);
      }
      MyRtlAdjustPrivilege(19LL, 1LL, 0LL, v68);
      v51 = NtShutdownSystem((SHUTDOWN_ACTION)((v67 == 641) + 1));
      if ( v51 < 0
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          22LL,
          &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids,
          (unsigned int)v51);
      }
      MyRtlAdjustPrivilege(19LL, v68[0], 0LL, v68);
      v69 = 1;
      goto LABEL_209;
    }
    v25 = qword_140079660;
  }
  if ( *((_DWORD *)v25 + 44) )
  {
    v27 = SbBootPrompt();
    v80 = v27;
    if ( v27 < 0 )
    {
      v33 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          23LL,
          &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids,
          (unsigned int)v27);
        v33 = WPP_GLOBAL_Control;
      }
      PrimaryTerminal = 5;
      v67 = 5;
      goto LABEL_346;
    }
    g_WinlogonStage = 15;
    if ( v6 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids);
      }
      WLEventWrite(&WLEvt_WaitForLSM_Start);
      if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() && !(unsigned __int8)_WinStationWaitForConnect() )
      {
        v21 = GetLastError();
        PrimaryTerminal = v21;
        v67 = v21;
        v33 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_346;
        }
        v49 = 25LL;
        goto LABEL_205;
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids);
    }
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnEarlyCreateSession_Start) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnEarlyCreateSession_Start, 0, 0LL);
    ThemesOnEarlyCreateSession();
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnEarlyCreateSession_Stop) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnEarlyCreateSession_Stop, 0, 0LL);
  }
  if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() && (unsigned int)CSession::QueryRemoteSessionType(v28) != 8 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids);
    }
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpCreateSessionProcess_Start) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpCreateSessionProcess_Start, 0, 0LL);
    DwmpCreateSessionProcess(0LL);
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpCreateSessionProcess_Stop) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpCreateSessionProcess_Stop, 0, 0LL);
  }
  if ( g_fRunSetup )
  {
    v120 = (HDESK)*((_QWORD *)qword_140079660 + 15);
    SetupCreateSplashScreen(v120);
  }
  v112 = *((_DWORD *)qword_140079660 + 37);
  if ( v112 != 1 )
  {
    BaseInitAppcompatCacheSupport();
    g_WinlogonStage = 17;
  }
  v21 = InitializeCustomThreadPool();
  PrimaryTerminal = v21;
  v67 = v21;
  if ( v21 )
  {
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_346;
    }
    v49 = 28LL;
    goto LABEL_205;
  }
  g_WinlogonStage = 18;
  if ( g_fRunSetup )
  {
    EventW = CreateEventW(0LL, 1, 0, L"Global\\UMSServicesStarted");
    v53 = GetLastError();
    PrimaryTerminal = v53;
    v67 = v53;
    if ( EventW )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids, v53);
      }
      v53 = WaitForSingleObjectEx(EventW, 0xFFFFFFFF, 1);
      PrimaryTerminal = v53;
      v67 = v53;
      if ( !v53 )
      {
        CloseHandle(EventW);
        if ( (unsigned __int8)IsCreateWindowStationWPresent() )
          CSession::SwitchDesktop((__int64)qword_140079660, 2, 0LL, 0, 0);
        v55 = WinLogonSetup(&v69, &v73, &v71);
        PrimaryTerminal = v55;
        v67 = v55;
        if ( v55 )
        {
          v33 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids, v55);
            PrimaryTerminal = v67;
            v33 = WPP_GLOBAL_Control;
          }
          v69 = 1;
          v74 = 0;
          goto LABEL_346;
        }
        v4 = v69;
        v5 = v73;
        if ( !v69 || v73 )
        {
          SetupDestroySplashScreen();
          if ( (unsigned __int8)IsCreateWindowStationWPresent() )
          {
            if ( v5 || !IsOOBETransitionUXVisible() )
              CSession::SwitchDesktop((__int64)qword_140079660, 0, 0LL, 0, 0);
          }
        }
        if ( v4 == 1 )
        {
          if ( !v5 )
          {
            PrimaryTerminal = ShutdownWindowsWorker(v71, 0, &v70);
            v67 = PrimaryTerminal;
            goto LABEL_147;
          }
        }
        else
        {
          CMachine::GetName(qword_140079658, 0LL, 0LL);
        }
        goto LABEL_92;
      }
      v33 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
LABEL_253:
        v69 = 1;
        goto LABEL_346;
      }
      v54 = 31LL;
    }
    else
    {
      v33 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        goto LABEL_253;
      }
      v54 = 29LL;
    }
    WPP_SF_D(*((_QWORD *)v33 + 2), v54, &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids, v53);
    PrimaryTerminal = v67;
    v33 = WPP_GLOBAL_Control;
    goto LABEL_253;
  }
LABEL_92:
  if ( !*(_DWORD *)(xGlobalContext + 136LL) && !g_fWinPEMode )
  {
    if ( *((_DWORD *)qword_140079660 + 44) )
    {
      v29 = RtlpVerifyAndCommitUILanguageSettings(0LL);
      v80 = v29;
      if ( v29 < 0 )
      {
        v33 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            33LL,
            &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids,
            (unsigned int)v29);
          v33 = WPP_GLOBAL_Control;
        }
        PrimaryTerminal = 1036;
        v67 = 1036;
        v71 = ShutdownPowerOff;
        v76 = 0;
        goto LABEL_253;
      }
    }
  }
  g_WinlogonStage = 19;
  v30 = RemoveTokenPrivileges();
  v80 = v30;
  if ( v30 < 0 )
  {
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        34LL,
        &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids,
        (unsigned int)v30);
      v33 = WPP_GLOBAL_Control;
    }
    PrimaryTerminal = 1025;
    v67 = 1025;
    goto LABEL_346;
  }
  g_WinlogonStage = 20;
  v31 = RemoveCriticalPrivileges(xGlobalContext + 72LL);
  if ( v31 < 0 )
  {
    PrimaryTerminal = RtlNtStatusToDosError(v31);
    v99 = PrimaryTerminal;
  }
  else
  {
    PrimaryTerminal = 0;
    v99 = 0;
  }
  v67 = PrimaryTerminal;
  if ( PrimaryTerminal )
  {
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_346;
    }
    v49 = 35LL;
    v50 = PrimaryTerminal;
    goto LABEL_207;
  }
  g_WinlogonStage = 21;
  v32 = WlAccessibilityOnBoot((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  v67 = v32;
  if ( !v32 )
    goto LABEL_101;
  v33 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids, v32);
LABEL_101:
    v33 = WPP_GLOBAL_Control;
  }
  g_WinlogonStage = 22;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_StartLogonUI_Start) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_StartLogonUI_Start, 0, 0LL);
    v33 = WPP_GLOBAL_Control;
  }
  v116 = *((_DWORD *)qword_140079660 + 37);
  if ( v116 == 1 )
    goto LABEL_303;
  if ( !(unsigned __int8)IsWinLogonExtPresent() )
  {
    v33 = WPP_GLOBAL_Control;
LABEL_303:
    PrimaryTerminal = 0;
    goto LABEL_119;
  }
  hExistingToken = *(HANDLE *)(xGlobalContext + 72LL);
  SessionId = NtCurrentPeb()->SessionId;
  v35 = RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\SessionData",
          0,
          8u,
          &hKey);
  v36 = 0LL;
  v96 = 0LL;
  if ( !v35 )
  {
    v37 = StringCchPrintfW(&pszDest, 8uLL, L"%d", SessionId);
    if ( v37 < 0 )
      v35 = (unsigned __int16)v37;
    else
      v35 = RegOpenKeyExW(hKey, (LPCWSTR)&pszDest, 0, 0x1000Bu, &v96);
    RegCloseKey(hKey);
    v36 = v96;
  }
  if ( v35 >= 0 )
  {
    RegDeleteTreeW(v36, 0LL);
    RegCloseKey(v96);
  }
  v38 = hExistingToken;
  if ( hExistingToken )
  {
    if ( hObject )
    {
      CloseHandle(hObject);
      hObject = 0LL;
    }
    DuplicateTokenEx(v38, 0xBu, 0LL, SecurityAnonymous, TokenPrimary, &hObject);
  }
  EnterCriticalSection(&stru_140079C88);
  PrimaryTerminal = sub_14001AD90(1u, v38, &v115);
  LeaveCriticalSection(&stru_140079C88);
  v4 = v69;
  v5 = v73;
  v33 = WPP_GLOBAL_Control;
LABEL_119:
  v95 = PrimaryTerminal;
  v67 = PrimaryTerminal;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_StartLogonUI_Stop) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_StartLogonUI_Stop, 0, 0LL);
    v33 = WPP_GLOBAL_Control;
    PrimaryTerminal = v67;
  }
  if ( PrimaryTerminal )
  {
    if ( v33 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v33 + 28) & 1) == 0 || *((_BYTE *)v33 + 25) < 2u )
      goto LABEL_346;
    v49 = 37LL;
    v50 = PrimaryTerminal;
    goto LABEL_207;
  }
  g_WinlogonStage = 23;
  if ( v4 && v5 )
  {
    PrimaryTerminal = ShutdownWindowsWorker(v71, v5, &v70);
    v67 = PrimaryTerminal;
    goto LABEL_147;
  }
  v21 = WlStateMachineInitialize();
  PrimaryTerminal = v21;
  v67 = v21;
  if ( v21 )
  {
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_346;
    }
    v49 = 38LL;
    goto LABEL_205;
  }
  g_WinlogonStage = 24;
  v21 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0);
  PrimaryTerminal = v21;
  v67 = v21;
  if ( v21 )
  {
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_346;
    }
    v49 = 39LL;
    goto LABEL_205;
  }
  g_WinlogonStage = 25;
  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids);
    }
    started = StartLoadingFonts();
    v67 = started;
    if ( started
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids, started);
    }
  }
  g_WinlogonStage = 26;
  v21 = ToInitialize();
  PrimaryTerminal = v21;
  v67 = v21;
  if ( v21 )
  {
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_346;
    }
    v49 = 42LL;
    goto LABEL_205;
  }
  g_WinlogonStage = 27;
  Recipient[0] = PowerSettingLockConsoleOnWakeCallback;
  Recipient[1] = 0LL;
  v21 = PowerSettingRegisterNotification(&GUID_LOCK_CONSOLE_ON_WAKE, 2u, Recipient, &g_hPowerNotification);
  PrimaryTerminal = v21;
  v67 = v21;
  if ( v21 )
  {
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_346;
    }
    v49 = 43LL;
LABEL_205:
    v50 = v21;
LABEL_207:
    WPP_SF_D(*((_QWORD *)v33 + 2), v49, &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids, v50);
LABEL_209:
    PrimaryTerminal = v67;
    goto LABEL_147;
  }
  g_WinlogonStage = 28;
  *(_DWORD *)v77 = 0;
  v83 = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          0,
          0x2001Bu,
          &v83) )
  {
    v85 = 4;
    RegQueryValueExW(v83, L"AnimationAfterUserOOBE", 0LL, 0LL, v77, &v85);
    RegDeleteValueW(v83, L"AnimationAfterUserOOBE");
    RegCloseKey(v83);
  }
  if ( g_fRunSetup || *(_DWORD *)v77 == 1 )
  {
    v78 = 0;
    CMachine::RegQueryDWORD(
      v40,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"SkipNextFirstLogonAnimation",
      0,
      (BYTE *)&v78);
    v79 = 0;
    CMachine::RegQueryDWORD(
      v56,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      (const WCHAR *)L"EnableFirstLogonAnimation",
      0,
      (BYTE *)&v79);
    v82 = 1;
    CMachine::RegQueryDWORD(
      v57,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"EnableFirstLogonAnimation",
      1,
      (BYTE *)&v82);
    if ( v78 )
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
    else if ( v79 && v82 )
    {
      v58 = WluiInformLogonUI(v78 + 5);
      v67 = v58;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_lll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          44LL,
          &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids,
          5LL,
          0,
          v58,
          v66);
      }
      g_fLaunchedFirstLogonAnimation = 1;
    }
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_RunStateMachine_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_RunStateMachine_Start, 0, 0LL);
  v41 = v87;
  if ( !*(_QWORD *)&v87 )
  {
    GetSystemTimeAsFileTime(&v87);
    v41 = v87;
    if ( !*(_QWORD *)&v87 )
    {
      GetSystemTimeAsFileTime(&v106);
      v41 = v106;
    }
  }
  v121 = (*(_QWORD *)&v41 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
  v42 = 0x7FFFFFFF;
  if ( v121 <= 0x7FFFFFFF )
    v42 = (*(_QWORD *)&v41 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
  WinSqmSetDWORD(0LL, 6405LL, v42);
  v67 = StateMachineRun(v43, &xGlobalContext, &v70);
  WLEventWrite(&WLEvt_RunStateMachine_Stop);
  PrimaryTerminal = v67;
  if ( !v67 )
  {
    g_WinlogonStage = 29;
LABEL_147:
    v33 = WPP_GLOBAL_Control;
    goto LABEL_346;
  }
  v33 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
  {
    v49 = 45LL;
    v50 = v67;
    goto LABEL_207;
  }
LABEL_346:
  if ( PrimaryTerminal )
  {
    if ( xGlobalContext )
    {
      CGlobalStore::ReportApplicationEvent(xGlobalContext, 1u, 0xC0000FA5, 4u, &v67, 0);
      PrimaryTerminal = v67;
      v33 = WPP_GLOBAL_Control;
    }
    if ( PrimaryTerminal && g_WinlogonStage >= 0xE )
    {
      if ( MEMORY[0x7FFE02D8] == *((_DWORD *)qword_140079660 + 22) && v74 )
      {
        if ( g_WinlogonStage < 0x17 )
        {
          String = AllocAndLoadString(0x7E3u, 0LL);
          v100 = String;
          v63 = AllocAndLoadString(0x7E2u, 0LL);
          v64 = v63;
          v102 = v63;
          if ( v63 )
            MessageBoxW(0LL, (LPCWSTR)v63, (LPCWSTR)String, 0x10u);
          if ( String )
            UHHeapFree(&v100);
          if ( v64 )
            UHHeapFree(&v102);
        }
        else
        {
          WlDisplayMessageByResourceId(0x7E3u, 0x7E2u, 0x10u, &v88, 0LL);
        }
      }
      v33 = WPP_GLOBAL_Control;
    }
  }
  if ( v33 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v33 + 28) & 1) != 0 && *((_BYTE *)v33 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v33 + 2), 46LL, &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids);
  if ( v70 - 2 <= 2 && MEMORY[0x7FFE02D8] == NtCurrentPeb()->SessionId && qword_140079660 )
  {
    UnlockWindowStation(*((_QWORD *)qword_140079660 + 12));
    LockWindowStation(*((_QWORD *)qword_140079660 + 12));
  }
  if ( g_hPowerNotification )
    PowerSettingUnregisterNotification(g_hPowerNotification);
  if ( g_WinlogonStage >= 0xC )
    WMsgClntTerminate();
  if ( g_WinlogonStage >= 0xB )
    AsyncLogoffSupportUninit();
  if ( g_WinlogonStage >= 0x12 )
    CleanupCustomThreadPool();
  EasEngineUninitialize();
  if ( g_WinlogonStage >= 0x16 )
  {
    v59 = WlAccessibilityOnShutdown((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    v67 = v59;
    if ( v59 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids, v59);
      }
    }
  }
  if ( g_WinlogonStage >= 0x18 )
    WlStateMachineCleanUp();
  v60 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, -1LL);
  if ( v60 )
    UnregisterWaitEx(v60, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( g_pTSJobCallbackLock )
    RtlDeleteCriticalSection(g_pTSJobCallbackLock);
  if ( g_WinlogonStage >= 8 )
    CleanupData((void *(__fastcall ****)(CGlobalStore *__hidden, unsigned int))&xGlobalContext);
  if ( g_WinlogonStage >= 0x1B )
    ToUninitialize();
  if ( v69 == 1 )
  {
    v72 = 0;
    sub_14004C7B4((unsigned int)v71, 0LL, &v72, 0LL);
    v67 = InternalInitiateShutdown(0, v72, v76 | 0x80020000, v65, 1);
  }
  if ( g_WinlogonStage >= 6 )
    JobManagerUninitialize();
  if ( g_WinlogonStage >= 4 )
    WlNotificationClientDestroy();
  if ( v70 - 2 <= 2 && MEMORY[0x7FFE02D8] == NtCurrentPeb()->SessionId )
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Start);
    ThemesOnTerminateSession();
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Stop);
  }
  DeleteCriticalSection(&stru_140079C88);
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
  return v67;
}
