/*
 * XREFs of WinMain @ 0x140012970
 * Callers:
 *     sub_140028308 @ 0x140028308 (sub_140028308.c)
 * Callees:
 *     sub_140003D70 @ 0x140003D70 (sub_140003D70.c)
 *     StringCchPrintfW @ 0x140004130 (StringCchPrintfW.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140008180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400088C0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     WluiInformLogonUI @ 0x140009C38 (WluiInformLogonUI.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000A0D0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000B380 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     WluiShutdown @ 0x14000C2A0 (WluiShutdown.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x14000DEDC (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     MyRtlAdjustPrivilege @ 0x14000E070 (MyRtlAdjustPrivilege.c)
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000E244 (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineCleanUp@@YAXXZ @ 0x14000F194 (-WlStateMachineCleanUp@@YAXXZ.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x14000F9F4 (-WMsgClntTerminate@@YAKXZ.c)
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000FB08 (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?JobManagerUninitialize@@YAXXZ @ 0x14000FC3C (-JobManagerUninitialize@@YAXXZ.c)
 *     ?ToUninitialize@@YAKXZ @ 0x14000FEB8 (-ToUninitialize@@YAKXZ.c)
 *     ?EasEngineUninitialize@@YAJXZ @ 0x14000FFF8 (-EasEngineUninitialize@@YAJXZ.c)
 *     ?AsyncLogoffSupportUninit@@YAXXZ @ 0x1400101D4 (-AsyncLogoffSupportUninit@@YAXXZ.c)
 *     WppCleanupUm @ 0x14001026C (WppCleanupUm.c)
 *     ?CleanupCustomThreadPool@@YAXXZ @ 0x140010320 (-CleanupCustomThreadPool@@YAXXZ.c)
 *     WlNotificationClientDestroy @ 0x14001037C (WlNotificationClientDestroy.c)
 *     ?SetupDestroySplashScreen@@YAXXZ @ 0x14001039C (-SetupDestroySplashScreen@@YAXXZ.c)
 *     ?ShouldSetupExecute@@YAHXZ @ 0x1400103C8 (-ShouldSetupExecute@@YAHXZ.c)
 *     ?IsSetupAvailable@@YAHXZ @ 0x1400104B4 (-IsSetupAvailable@@YAHXZ.c)
 *     ?IsMiniNTMode@@YAHXZ @ 0x140010704 (-IsMiniNTMode@@YAHXZ.c)
 *     ?SbBootPrompt@@YAJXZ @ 0x140010764 (-SbBootPrompt@@YAJXZ.c)
 *     ?WppStart@@YAKEK@Z @ 0x140010B60 (-WppStart@@YAKEK@Z.c)
 *     UmsHlprInit @ 0x1400110B0 (UmsHlprInit.c)
 *     ?SetProcessPriority@@YAHXZ @ 0x14001175C (-SetProcessPriority@@YAHXZ.c)
 *     ?JobManagerInitialize@@YAKXZ @ 0x1400117A8 (-JobManagerInitialize@@YAKXZ.c)
 *     ?FixAdvapiHKEYCache@@YAXXZ @ 0x140011814 (-FixAdvapiHKEYCache@@YAXXZ.c)
 *     InitDebugHelpers @ 0x140011860 (InitDebugHelpers.c)
 *     SetProfilesLocation @ 0x1400118B4 (SetProfilesLocation.c)
 *     ?AsyncLogoffSupportInit@@YAKXZ @ 0x140011984 (-AsyncLogoffSupportInit@@YAKXZ.c)
 *     ?InitializeCustomThreadPool@@YAKXZ @ 0x140011B60 (-InitializeCustomThreadPool@@YAKXZ.c)
 *     ?RemoveTokenPrivileges@@YAJXZ @ 0x140011C28 (-RemoveTokenPrivileges@@YAJXZ.c)
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140011D58 (-WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineInitialize@@YAKXZ @ 0x1400120D4 (-WlStateMachineInitialize@@YAKXZ.c)
 *     StartLoadingFonts @ 0x140012598 (StartLoadingFonts.c)
 *     ?ToInitialize@@YAKXZ @ 0x1400125D4 (-ToInitialize@@YAKXZ.c)
 *     RemoveCriticalPrivileges @ 0x140012650 (RemoveCriticalPrivileges.c)
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140014648 (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400149B0 (-WinLogonBootShell@@YAKH@Z.c)
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ @ 0x140015D3C (-FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140018A60 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     StateMachineRun @ 0x140018D60 (StateMachineRun.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x1400195AC (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x140019618 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x14001BA50 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x14002271C (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140022C70 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x140029740 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x140029794 (IsWinLogonExtPresent.c)
 *     IsLoadLocalFontsPresent @ 0x140029FC4 (IsLoadLocalFontsPresent.c)
 *     IsCreateWindowStationWPresent @ 0x14002A3F4 (IsCreateWindowStationWPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002A774 (IsWinStationGetAllUserSessionsPresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14002ACD4 (IsDwmpNotifyUserLogoffPresent.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140034C28 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140038C04 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_lll @ 0x1400415C4 (WPP_SF_lll.c)
 *     ?IsOOBETransitionUXVisible@@YA_NXZ @ 0x14004B250 (-IsOOBETransitionUXVisible@@YA_NXZ.c)
 *     sub_14004B2A4 @ 0x14004B2A4 (sub_14004B2A4.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x14004B2FC (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14004B414 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     WPP_SF_sss @ 0x14004B60C (WPP_SF_sss_ea_14004B60C.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x14004CFD8 (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     ?ClaimSetupLaunch@@YAHXZ @ 0x140058100 (-ClaimSetupLaunch@@YAHXZ.c)
 *     sub_140058160 @ 0x140058160 (sub_140058160.c)
 *     ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z @ 0x1400586A0 (-SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z.c)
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
  ULONG v13; // eax
  BOOL v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  HKEY v17; // rcx
  unsigned int inited; // eax
  CMachine *v19; // rbx
  unsigned int v20; // eax
  unsigned int v21; // eax
  CSession *v22; // rcx
  LSTATUS v23; // ebx
  BOOL v24; // r8d
  CSession *v25; // rcx
  unsigned int v26; // eax
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // eax
  int v31; // eax
  int v32; // eax
  unsigned int v33; // eax
  CMachine *v34; // r10
  ULONG SessionId; // edi
  LSTATUS v36; // ebx
  HKEY v37; // rcx
  HANDLE v38; // rbx
  unsigned int started; // eax
  CMachine *v40; // rcx
  _FILETIME v41; // rcx
  unsigned int v42; // eax
  __int64 v43; // rcx
  HRESULT v44; // eax
  __int64 v45; // rdx
  DWORD LastError; // eax
  const char *v47; // r9
  const char *v48; // rcx
  const char *v49; // rax
  __int64 v50; // rdx
  __int64 v51; // r9
  NTSTATUS v52; // eax
  HANDLE EventW; // rdi
  DWORD v54; // eax
  __int64 v55; // rdx
  unsigned int v56; // eax
  CMachine *v57; // rcx
  CMachine *v58; // rcx
  unsigned int v59; // eax
  unsigned int v60; // eax
  void *v61; // rcx
  unsigned __int16 *String; // rdi
  unsigned __int16 *v64; // rax
  unsigned __int16 *v65; // rbx
  WCHAR *v66; // r9
  unsigned int v67; // [rsp+60h] [rbp-1D8h] BYREF
  bool v68[4]; // [rsp+64h] [rbp-1D4h] BYREF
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
  HKEY hKey; // [rsp+F0h] [rbp-148h] BYREF
  BYTE lpData[8]; // [rsp+F8h] [rbp-140h] BYREF
  HKEY v98; // [rsp+100h] [rbp-138h] BYREF
  unsigned int v99; // [rsp+108h] [rbp-130h]
  unsigned __int16 *v100; // [rsp+110h] [rbp-128h] BYREF
  int v101; // [rsp+118h] [rbp-120h] BYREF
  unsigned __int16 *v102; // [rsp+120h] [rbp-118h] BYREF
  DWORD Type; // [rsp+128h] [rbp-110h] BYREF
  HKEY v104; // [rsp+130h] [rbp-108h] BYREF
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
  InitializeCriticalSection(&stru_140078CC8);
  HeapSetInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
  SetErrorMode(1u);
  qword_140078668 = 0LL;
  WPP_MAIN_CB = 0LL;
  qword_140078670 = 1LL;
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
    EtwRegisterTraceGuidsW(WppControlCallback, v7, v9, 1LL, v119, 0LL, 0LL, v7 + 1, v67);
    v7 = (__int64 *)*v7;
  }
  g_WinlogonStage = 2;
  v122 = (GUID)*((_OWORD *)EventInformation - 1);
  ProviderId = v122;
  qword_140074088 = 0LL;
  qword_140074090 = 0LL;
  if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &hProvider, &RegHandle) )
    EtwEventSetInformation(RegHandle, (EVENT_INFO_CLASS)2, EventInformation, *(unsigned __int16 *)EventInformation);
  if ( NtQuerySystemInformation(SystemFlagsInformation, &SystemInformation, 4u, 0LL) >= 0 )
  {
    if ( (SystemInformation & 0x4000000) != 0 )
      v10 = 4;
    else
      v10 = 0;
    WppStart(1, v10);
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
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_346;
    }
    v45 = 10LL;
    goto LABEL_155;
  }
  v67 = 0;
  g_WinlogonStage = 4;
  if ( !(unsigned int)SetProcessPriority() )
  {
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids, LastError);
      v34 = WPP_GLOBAL_Control;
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
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids, v13);
      v34 = WPP_GLOBAL_Control;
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
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_346;
    }
    v45 = 14LL;
LABEL_155:
    WPP_SF_D(*((_QWORD *)v34 + 2), v45, &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids, v11);
    goto LABEL_156;
  }
  g_WinlogonStage = 8;
  if ( *((_DWORD *)qword_1400786A0 + 44) )
  {
    g_fExecuteSetup = ShouldSetupExecute();
    v14 = (unsigned int)IsSetupAvailable() && (int)sub_140058160(1LL) < 0 && (dword_1400785E0 || dword_1400785E4);
    g_fRunSetup = v14;
    v15 = IsMiniNTMode();
    g_fWinPEMode = v15;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v47 = "TRUE";
      v48 = "TRUE";
      if ( !v15 )
        v48 = "FALSE";
      v49 = "TRUE";
      if ( !g_fRunSetup )
        v49 = "FALSE";
      if ( !g_fExecuteSetup )
        v47 = "FALSE";
      WPP_SF_sss(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (_DWORD)WPP_GLOBAL_Control,
        (unsigned int)"FALSE",
        (_DWORD)v47,
        (__int64)v49,
        (__int64)v48);
    }
    if ( g_fRunSetup && !(unsigned int)ClaimSetupLaunch() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids);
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
  inited = InitDebugHelpers((__int64)v17);
  v67 = inited;
  if ( inited )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids, inited);
    }
    v67 = 0;
  }
  g_WinlogonStage = 10;
LABEL_27:
  v19 = qword_140078698;
  if ( *((_QWORD *)qword_140078698 + 8) )
  {
    HeapFree(*((HANDLE *)qword_140078698 + 1), 0, *((LPVOID *)qword_140078698 + 8));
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
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_346;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids, v20);
LABEL_156:
    PrimaryTerminal = v67;
    goto LABEL_144;
  }
  v21 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
  PrimaryTerminal = v21;
  v67 = v21;
  if ( v21 )
  {
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_346;
    }
    v50 = 19LL;
    goto LABEL_205;
  }
  g_WinlogonStage = 12;
  if ( (unsigned __int8)IsCreateWindowStationWPresent() )
  {
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_CreatePrimaryTerminal_Start) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_CreatePrimaryTerminal_Start, 0, 0LL);
    v22 = qword_1400786A0;
    if ( *((_DWORD *)qword_1400786A0 + 44) )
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
      v22 = qword_1400786A0;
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
      v34 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        goto LABEL_346;
      }
      v50 = 20LL;
      v51 = PrimaryTerminal;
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
  v25 = qword_1400786A0;
  if ( *((_DWORD *)qword_1400786A0 + 44) )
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
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids, v26);
      }
      MyRtlAdjustPrivilege(0x13u, 1, 0, v68);
      v52 = NtShutdownSystem((SHUTDOWN_ACTION)((v67 == 641) + 1));
      if ( v52 < 0
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          22LL,
          &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids,
          (unsigned int)v52);
      }
      MyRtlAdjustPrivilege(0x13u, v68[0], 0, v68);
      v69 = 1;
      goto LABEL_209;
    }
    v25 = qword_1400786A0;
  }
  if ( *((_DWORD *)v25 + 44) )
  {
    v27 = SbBootPrompt();
    v80 = v27;
    if ( v27 < 0 )
    {
      v34 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          23LL,
          &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids,
          (unsigned int)v27);
        v34 = WPP_GLOBAL_Control;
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids);
      }
      WLEventWrite(&WLEvt_WaitForLSM_Start);
      if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent(v29, v28)
        && !(unsigned __int8)_WinStationWaitForConnect() )
      {
        v21 = GetLastError();
        PrimaryTerminal = v21;
        v67 = v21;
        v34 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_346;
        }
        v50 = 25LL;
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids);
    }
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnEarlyCreateSession_Start) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnEarlyCreateSession_Start, 0, 0LL);
    ThemesOnEarlyCreateSession();
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnEarlyCreateSession_Stop) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnEarlyCreateSession_Stop, 0, 0LL);
  }
  if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() && (unsigned int)CSession::QueryRemoteSessionType() != 8 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids);
    }
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpCreateSessionProcess_Start) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpCreateSessionProcess_Start, 0, 0LL);
    DwmpCreateSessionProcess(3LL);
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DwmpCreateSessionProcess_Stop) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_DwmpCreateSessionProcess_Stop, 0, 0LL);
  }
  if ( g_fRunSetup )
  {
    v120 = (HDESK)*((_QWORD *)qword_1400786A0 + 15);
    SetupCreateSplashScreen(v120);
  }
  v112 = *((_DWORD *)qword_1400786A0 + 37);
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
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_346;
    }
    v50 = 28LL;
    goto LABEL_205;
  }
  g_WinlogonStage = 18;
  if ( g_fRunSetup )
  {
    EventW = CreateEventW(0LL, 1, 0, L"Global\\UMSServicesStarted");
    v54 = GetLastError();
    PrimaryTerminal = v54;
    v67 = v54;
    if ( EventW )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids, v54);
      }
      v54 = WaitForSingleObjectEx(EventW, 0xFFFFFFFF, 1);
      PrimaryTerminal = v54;
      v67 = v54;
      if ( !v54 )
      {
        CloseHandle(EventW);
        if ( (unsigned __int8)IsCreateWindowStationWPresent() )
          CSession::SwitchDesktop((__int64)qword_1400786A0, 2, 0LL, 0, 0);
        v56 = WinLogonSetup(&v69, &v73, &v71);
        PrimaryTerminal = v56;
        v67 = v56;
        if ( v56 )
        {
          v34 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids, v56);
            PrimaryTerminal = v67;
            v34 = WPP_GLOBAL_Control;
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
              CSession::SwitchDesktop((__int64)qword_1400786A0, 0, 0LL, 0, 0);
          }
        }
        if ( v4 == 1 )
        {
          if ( !v5 )
          {
            PrimaryTerminal = ShutdownWindowsWorker(v71, 0, &v70);
            v67 = PrimaryTerminal;
            goto LABEL_144;
          }
        }
        else
        {
          CMachine::GetName(qword_140078698, 0LL, 0LL);
        }
        goto LABEL_92;
      }
      v34 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
LABEL_253:
        v69 = 1;
        goto LABEL_346;
      }
      v55 = 31LL;
    }
    else
    {
      v34 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        goto LABEL_253;
      }
      v55 = 29LL;
    }
    WPP_SF_D(*((_QWORD *)v34 + 2), v55, &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids, v54);
    PrimaryTerminal = v67;
    v34 = WPP_GLOBAL_Control;
    goto LABEL_253;
  }
LABEL_92:
  if ( !*(_DWORD *)(xGlobalContext + 136LL) && !g_fWinPEMode )
  {
    if ( *((_DWORD *)qword_1400786A0 + 44) )
    {
      v30 = RtlpVerifyAndCommitUILanguageSettings(0LL);
      v80 = v30;
      if ( v30 < 0 )
      {
        v34 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            33LL,
            &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids,
            (unsigned int)v30);
          v34 = WPP_GLOBAL_Control;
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
  v31 = RemoveTokenPrivileges();
  v80 = v31;
  if ( v31 < 0 )
  {
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        34LL,
        &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids,
        (unsigned int)v31);
      v34 = WPP_GLOBAL_Control;
    }
    PrimaryTerminal = 1025;
    v67 = 1025;
    goto LABEL_346;
  }
  g_WinlogonStage = 20;
  v32 = RemoveCriticalPrivileges((HANDLE *)(xGlobalContext + 72LL));
  if ( v32 < 0 )
  {
    PrimaryTerminal = RtlNtStatusToDosError(v32);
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
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_346;
    }
    v50 = 35LL;
    v51 = PrimaryTerminal;
    goto LABEL_207;
  }
  g_WinlogonStage = 21;
  v33 = WlAccessibilityOnBoot((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  v67 = v33;
  if ( !v33 )
    goto LABEL_101;
  v34 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids, v33);
LABEL_101:
    v34 = WPP_GLOBAL_Control;
  }
  g_WinlogonStage = 22;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_StartLogonUI_Start) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_StartLogonUI_Start, 0, 0LL);
    v34 = WPP_GLOBAL_Control;
  }
  v116 = *((_DWORD *)qword_1400786A0 + 37);
  if ( v116 == 1 )
    goto LABEL_303;
  if ( !(unsigned __int8)IsWinLogonExtPresent() )
  {
    v34 = WPP_GLOBAL_Control;
LABEL_303:
    PrimaryTerminal = 0;
    goto LABEL_116;
  }
  hExistingToken = *(HANDLE *)(xGlobalContext + 72LL);
  SessionId = NtCurrentPeb()->SessionId;
  v36 = RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\SessionData",
          0,
          8u,
          &v104);
  v37 = 0LL;
  hKey = 0LL;
  if ( !v36 )
  {
    v44 = StringCchPrintfW(&pszDest, 8uLL, L"%d", SessionId);
    if ( v44 < 0 )
      v36 = (unsigned __int16)v44;
    else
      v36 = RegOpenKeyExW(v104, (LPCWSTR)&pszDest, 0, 0x1000Bu, &hKey);
    RegCloseKey(v104);
    v37 = hKey;
  }
  if ( v36 >= 0 )
  {
    RegDeleteTreeW(v37, 0LL);
    RegCloseKey(hKey);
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
  EnterCriticalSection(&stru_140078CC8);
  PrimaryTerminal = sub_140003D70(1u, v38, &v115);
  LeaveCriticalSection(&stru_140078CC8);
  v4 = v69;
  v5 = v73;
  v34 = WPP_GLOBAL_Control;
LABEL_116:
  v95 = PrimaryTerminal;
  v67 = PrimaryTerminal;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_StartLogonUI_Stop) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_StartLogonUI_Stop, 0, 0LL);
    v34 = WPP_GLOBAL_Control;
    PrimaryTerminal = v67;
  }
  if ( PrimaryTerminal )
  {
    if ( v34 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v34 + 28) & 1) == 0 || *((_BYTE *)v34 + 25) < 2u )
      goto LABEL_346;
    v50 = 37LL;
    v51 = PrimaryTerminal;
    goto LABEL_207;
  }
  g_WinlogonStage = 23;
  if ( v4 && v5 )
  {
    PrimaryTerminal = ShutdownWindowsWorker(v71, v5, &v70);
    v67 = PrimaryTerminal;
    goto LABEL_144;
  }
  v21 = WlStateMachineInitialize();
  PrimaryTerminal = v21;
  v67 = v21;
  if ( v21 )
  {
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_346;
    }
    v50 = 38LL;
    goto LABEL_205;
  }
  g_WinlogonStage = 24;
  v21 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0);
  PrimaryTerminal = v21;
  v67 = v21;
  if ( v21 )
  {
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_346;
    }
    v50 = 39LL;
    goto LABEL_205;
  }
  g_WinlogonStage = 25;
  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids);
    }
    started = StartLoadingFonts();
    v67 = started;
    if ( started
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids, started);
    }
  }
  g_WinlogonStage = 26;
  v21 = ToInitialize();
  PrimaryTerminal = v21;
  v67 = v21;
  if ( v21 )
  {
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_346;
    }
    v50 = 42LL;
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
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_346;
    }
    v50 = 43LL;
LABEL_205:
    v51 = v21;
LABEL_207:
    WPP_SF_D(*((_QWORD *)v34 + 2), v50, &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids, v51);
LABEL_209:
    PrimaryTerminal = v67;
    goto LABEL_144;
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
      v57,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      (const WCHAR *)L"EnableFirstLogonAnimation",
      0,
      (BYTE *)&v79);
    v82 = 1;
    CMachine::RegQueryDWORD(
      v58,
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
      v59 = WluiInformLogonUI(v78 + 5, 0);
      v67 = v59;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_lll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          44LL,
          &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids,
          5LL,
          0,
          v59);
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
LABEL_144:
    v34 = WPP_GLOBAL_Control;
    goto LABEL_346;
  }
  v34 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
  {
    v50 = 45LL;
    v51 = v67;
    goto LABEL_207;
  }
LABEL_346:
  if ( PrimaryTerminal )
  {
    if ( xGlobalContext )
    {
      CGlobalStore::ReportApplicationEvent(xGlobalContext, 1u, 0xC0000FA5, 4u, &v67, 0);
      PrimaryTerminal = v67;
      v34 = WPP_GLOBAL_Control;
    }
    if ( PrimaryTerminal && g_WinlogonStage >= 0xE )
    {
      if ( MEMORY[0x7FFE02D8] == *((_DWORD *)qword_1400786A0 + 22) && v74 )
      {
        if ( g_WinlogonStage < 0x17 )
        {
          String = AllocAndLoadString(0x7E3u, 0LL);
          v100 = String;
          v64 = AllocAndLoadString(0x7E2u, 0LL);
          v65 = v64;
          v102 = v64;
          if ( v64 )
            MessageBoxW(0LL, (LPCWSTR)v64, (LPCWSTR)String, 0x10u);
          if ( String )
            UHHeapFree((LPVOID *)&v100);
          if ( v65 )
            UHHeapFree((LPVOID *)&v102);
        }
        else
        {
          WlDisplayMessageByResourceId(0x7E3u, 0x7E2u, 0x10u, &v88, 0LL);
        }
      }
      v34 = WPP_GLOBAL_Control;
    }
  }
  if ( v34 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v34 + 28) & 1) != 0 && *((_BYTE *)v34 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v34 + 2), 46LL, &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids);
  if ( v70 - 2 <= 2 && MEMORY[0x7FFE02D8] == NtCurrentPeb()->SessionId && qword_1400786A0 )
  {
    UnlockWindowStation(*((_QWORD *)qword_1400786A0 + 12));
    LockWindowStation(*((_QWORD *)qword_1400786A0 + 12));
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
    v60 = WlAccessibilityOnShutdown((CSession **)&xGlobalContext);
    v67 = v60;
    if ( v60 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids, v60);
      }
    }
  }
  if ( g_WinlogonStage >= 0x18 )
    WlStateMachineCleanUp();
  v61 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, -1LL);
  if ( v61 )
    UnregisterWaitEx(v61, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( g_pTSJobCallbackLock )
    RtlDeleteCriticalSection(g_pTSJobCallbackLock);
  if ( g_WinlogonStage >= 8 )
    CleanupData((void *(__fastcall ****)(CGlobalStore *__hidden, unsigned int))&xGlobalContext);
  if ( g_WinlogonStage >= 0x1B )
    ToUninitialize();
  if ( v69 == 1 )
  {
    v72 = 0;
    sub_14004B2A4((unsigned int)v71, 0LL, &v72, 0LL);
    v67 = InternalInitiateShutdown(0, v72, v76 | 0x80020000, v66, 1);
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
    DwmpTerminateSessionProcess(3LL);
    WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
  }
  if ( (unsigned __int8)IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Start);
    ThemesOnTerminateSession();
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Stop);
  }
  DeleteCriticalSection(&stru_140078CC8);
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
