/*
 * XREFs of ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018C70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x140002CD4 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140009048 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x140009A44 (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     ?SubscribeForWnfNotifications@CSession@@QEAAKXZ @ 0x140009A7C (-SubscribeForWnfNotifications@CSession@@QEAAKXZ.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x14000D2E4 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000D370 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000D460 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400114B0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x140013AD0 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x140014350 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 *     ?OpenHKeyCurrentUser@CUser@@QEAAKXZ @ 0x1400149C4 (-OpenHKeyCurrentUser@CUser@@QEAAKXZ.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x1400149F8 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x140014E60 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015B14 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015B40 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400183C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001A3B0 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001A790 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14001F630 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14001F740 (-ToSetTimeout@@YAKK@Z.c)
 *     WlSecureDesktopiStartup @ 0x14001F918 (WlSecureDesktopiStartup.c)
 *     SignalManagerSetSignal @ 0x140022A30 (SignalManagerSetSignal.c)
 *     AddUserToWinsta @ 0x1400246E0 (AddUserToWinsta.c)
 *     WluiNotifyUserIsLoggedOn @ 0x140026B04 (WluiNotifyUserIsLoggedOn.c)
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400273E0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x14002A800 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x14002A854 (IsWinLogonExtPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x14002AEB0 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14002B084 (IsLoadLocalFontsPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002B664 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002B854 (IsWinStationGetAllUserSessionsPresent.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     _TlgWrite @ 0x140038700 (_TlgWrite.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x140043B10 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14004DE00 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14004E460 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     GetFailedSubscriberName @ 0x140053314 (GetFailedSubscriberName.c)
 */

__int64 __fastcall WLGeneric_NotifyLogon_Execute(struct _StateMachineCallContext *a1)
{
  CMachine *v2; // rcx
  __int64 *v3; // rbx
  unsigned __int16 *v4; // r13
  unsigned __int16 *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // r9
  PSID v8; // r14
  DWORD PreNotifyEnvironment; // eax
  void *v10; // rdi
  DWORD LengthSid; // eax
  __int64 v12; // rax
  CUser *v13; // rcx
  struct CUser *v14; // rdi
  unsigned __int16 *String; // rax
  unsigned __int16 *v16; // rdi
  HANDLE ProcessHeap; // rax
  __int64 v18; // rsi
  CUser *v19; // rcx
  DWORD v20; // ecx
  __int64 v21; // rdi
  __int64 v22; // rsi
  struct CUser *v23; // rdi
  unsigned __int16 *v24; // rax
  unsigned __int16 *v25; // rdi
  HANDLE v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  ULONG v29; // eax
  unsigned int v30; // edi
  LANGID ThreadUILanguage; // di
  CUser *v32; // rcx
  CMachine *v33; // rcx
  unsigned int v34; // eax
  __int64 v35; // r9
  unsigned int v36; // eax
  __int64 v37; // r9
  int v38; // eax
  CMachine *v39; // rcx
  unsigned int MachinePolicy; // eax
  CMachine *v41; // rcx
  __int64 v42; // rdx
  void *v43; // rax
  __int64 v44; // r14
  unsigned __int16 *v45; // rax
  const unsigned __int16 *v46; // rsi
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rax
  int v50; // edx
  unsigned int v51; // r15d
  unsigned __int16 *v52; // rax
  unsigned __int16 *v53; // rdi
  HLOCAL v54; // r12
  unsigned int v55; // r8d
  unsigned __int16 *v56; // rcx
  int v57; // r12d
  void *NotifyConfig; // rax
  __int64 FailedSubscriberName; // rax
  __int64 v60; // rsi
  __int64 v61; // rcx
  __int64 v62; // rdx
  unsigned int v63; // r15d
  unsigned __int16 *v64; // rax
  unsigned int v65; // ecx
  unsigned __int16 *v66; // rcx
  DWORD v67; // eax
  DWORD v68; // eax
  DWORD v69; // eax
  void *v70; // rbx
  HANDLE v71; // rax
  __int64 result; // rax
  __int64 UserDataCount; // [rsp+20h] [rbp-2B8h]
  DWORD dwMessageId; // [rsp+30h] [rbp-2A8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-2A0h] BYREF
  _BYTE v76[4]; // [rsp+40h] [rbp-298h] BYREF
  int v77; // [rsp+44h] [rbp-294h]
  unsigned __int16 *v78; // [rsp+48h] [rbp-290h] BYREF
  int v79; // [rsp+50h] [rbp-288h]
  unsigned int v80[3]; // [rsp+54h] [rbp-284h] BYREF
  GUID v81; // [rsp+60h] [rbp-278h]
  LPVOID lpMem; // [rsp+70h] [rbp-268h] BYREF
  int v83; // [rsp+78h] [rbp-260h]
  GUID v84; // [rsp+80h] [rbp-258h]
  int v85; // [rsp+90h] [rbp-248h] BYREF
  int v86; // [rsp+98h] [rbp-240h] BYREF
  unsigned int v87; // [rsp+A0h] [rbp-238h] BYREF
  int v88; // [rsp+A8h] [rbp-230h] BYREF
  int v89; // [rsp+B0h] [rbp-228h] BYREF
  unsigned int v90; // [rsp+B4h] [rbp-224h] BYREF
  unsigned int v91; // [rsp+B8h] [rbp-220h] BYREF
  int v92; // [rsp+C0h] [rbp-218h] BYREF
  int v93; // [rsp+C8h] [rbp-210h] BYREF
  int v94; // [rsp+CCh] [rbp-20Ch] BYREF
  PSID Sid; // [rsp+D0h] [rbp-208h]
  _DWORD v96[2]; // [rsp+D8h] [rbp-200h] BYREF
  EVENT_DESCRIPTOR v97; // [rsp+E0h] [rbp-1F8h] BYREF
  EVENT_DESCRIPTOR v98; // [rsp+F0h] [rbp-1E8h] BYREF
  _QWORD v99[2]; // [rsp+100h] [rbp-1D8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+110h] [rbp-1C8h] BYREF
  GUID ActivityId; // [rsp+120h] [rbp-1B8h] BYREF
  GUID v102; // [rsp+130h] [rbp-1A8h] BYREF
  _QWORD v103[2]; // [rsp+140h] [rbp-198h] BYREF
  _QWORD v104[2]; // [rsp+150h] [rbp-188h] BYREF
  _QWORD v105[2]; // [rsp+160h] [rbp-178h] BYREF
  _QWORD v106[2]; // [rsp+170h] [rbp-168h] BYREF
  _QWORD v107[3]; // [rsp+180h] [rbp-158h] BYREF
  DWORD v108; // [rsp+198h] [rbp-140h]
  int v109; // [rsp+19Ch] [rbp-13Ch]
  PVOID v110; // [rsp+1A0h] [rbp-138h] BYREF
  int v111; // [rsp+1A8h] [rbp-130h]
  int v112; // [rsp+1ACh] [rbp-12Ch]
  void *v113; // [rsp+1B0h] [rbp-128h]
  int v114; // [rsp+1B8h] [rbp-120h]
  int v115; // [rsp+1BCh] [rbp-11Ch]
  int *v116; // [rsp+1C0h] [rbp-118h]
  __int64 v117; // [rsp+1C8h] [rbp-110h]
  DWORD *v118; // [rsp+1D0h] [rbp-108h]
  __int64 v119; // [rsp+1D8h] [rbp-100h]
  PVOID v120; // [rsp+1E0h] [rbp-F8h] BYREF
  int v121; // [rsp+1E8h] [rbp-F0h]
  int v122; // [rsp+1ECh] [rbp-ECh]
  void *v123; // [rsp+1F0h] [rbp-E8h]
  int v124; // [rsp+1F8h] [rbp-E0h]
  int v125; // [rsp+1FCh] [rbp-DCh]
  int *v126; // [rsp+200h] [rbp-D8h]
  __int64 v127; // [rsp+208h] [rbp-D0h]
  DWORD *v128; // [rsp+210h] [rbp-C8h]
  __int64 v129; // [rsp+218h] [rbp-C0h]
  PVOID UserData; // [rsp+220h] [rbp-B8h] BYREF
  int v131; // [rsp+228h] [rbp-B0h]
  int v132; // [rsp+22Ch] [rbp-ACh]
  void *v133; // [rsp+230h] [rbp-A8h]
  int v134; // [rsp+238h] [rbp-A0h]
  int v135; // [rsp+23Ch] [rbp-9Ch]
  int *v136; // [rsp+240h] [rbp-98h]
  __int64 v137; // [rsp+248h] [rbp-90h]
  DWORD *p_dwMessageId; // [rsp+250h] [rbp-88h]
  __int64 v139; // [rsp+258h] [rbp-80h]
  _BYTE v140[32]; // [rsp+260h] [rbp-78h] BYREF
  int *v141; // [rsp+280h] [rbp-58h]
  __int64 v142; // [rsp+288h] [rbp-50h]
  const char *v143; // [rsp+290h] [rbp-48h]
  __int64 v144; // [rsp+298h] [rbp-40h]

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 133LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = (__int64 *)*((_QWORD *)a1 + 1);
  dwMessageId = 0;
  v77 = 0;
  lpMem = 0LL;
  v4 = 0LL;
  v78 = 0LL;
  v5 = 0LL;
  hMem = 0LL;
  v79 = 0;
  v6 = v3[2];
  v7 = *(unsigned int *)(v6 + 88);
  dword_1400750A8 = *(_DWORD *)(v6 + 88);
  if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
    WPP_SF_D(*((_QWORD *)v2 + 2), 67LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids, v7);
  qword_140079D40 = (__int64)&dword_1400750A8;
  qword_140079D38 = WinSqmStartSession(&dword_1400750A8, 984068LL, 0LL);
  v8 = *(PSID *)(v3[3] + 120);
  Sid = v8;
  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    PreNotifyEnvironment = AddUserToWinsta(
                             *(_QWORD *)(v3[2] + 96),
                             *(_QWORD *)(v3[2] + 104),
                             v8,
                             *(_QWORD *)(v3[3] + 152));
    dwMessageId = PreNotifyEnvironment;
    if ( PreNotifyEnvironment )
    {
      v41 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_261;
      }
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        134LL,
        &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
        PreNotifyEnvironment);
LABEL_125:
      PreNotifyEnvironment = dwMessageId;
      goto LABEL_261;
    }
    v10 = *(void **)(v3[3] + 152);
    v92 = *(_DWORD *)(v3[2] + 88);
    if ( v10 && g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WinSqmUserLogin) )
    {
      v107[0] = &v92;
      v107[1] = 4LL;
      LengthSid = GetLengthSid(v10);
      v107[2] = v10;
      v108 = LengthSid;
      v109 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_WinSqmUserLogin, 2u, (PEVENT_DATA_DESCRIPTOR)v107);
    }
  }
  if ( (unsigned __int8)IsSetUserObjectSecurityPresent() )
  {
    PreNotifyEnvironment = CSession::SetUserDesktopSecurity(v3[2], 2);
    dwMessageId = PreNotifyEnvironment;
    if ( PreNotifyEnvironment )
    {
      v41 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_260;
      }
      v42 = 135LL;
      goto LABEL_259;
    }
  }
  PreNotifyEnvironment = CUser::AddUserToBNO((CUser *)v3[3], *(_DWORD *)(v3[2] + 88));
  dwMessageId = PreNotifyEnvironment;
  if ( PreNotifyEnvironment )
  {
    v41 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_260;
    }
    v42 = 136LL;
    goto LABEL_259;
  }
  if ( (unsigned __int8)IsLoadLocalFontsPresent() && (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 137LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
    }
    UnlockWindowStation(*(_QWORD *)(v3[2] + 96));
    LockWindowStation(*(_QWORD *)(v3[2] + 96));
  }
  PreNotifyEnvironment = CUser::ImpersonateUser((HANDLE *)v3[3]);
  dwMessageId = PreNotifyEnvironment;
  if ( PreNotifyEnvironment )
  {
    v41 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_260;
    }
    v42 = 139LL;
    goto LABEL_259;
  }
  if ( g_TraceRegHandle )
  {
    v12 = v3[2];
    if ( !*(_DWORD *)(v12 + 176) || (g_Diagnostics_Status & 2) != 0 )
    {
      *(_QWORD *)&v81.Data1 = 0x42AA04299F41811ALL;
      *(_QWORD *)v81.Data4 = 0x1F4168D9D4CFB781LL;
      v88 = *(_DWORD *)(v12 + 88);
      if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Info) )
      {
        v104[0] = &v88;
        v104[1] = 4LL;
        v102 = v81;
        EtwEventActivityIdControl(2u, &v102);
        EtwEventWriteStartScenario(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Info, 1u, (PEVENT_DATA_DESCRIPTOR)v104);
      }
    }
    else
    {
      *(_QWORD *)&v84.Data1 = 0x4DDF3C7D86432A0BLL;
      *(_QWORD *)v84.Data4 = 0x5D4890AA2F179CA8LL;
      v86 = *(_DWORD *)(v12 + 88);
      if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Start) )
      {
        v103[0] = &v86;
        v103[1] = 4LL;
        ActivityId = v84;
        EtwEventActivityIdControl(2u, &ActivityId);
        EtwEventWriteStartScenario(
          g_TraceRegHandle,
          &WLDiagEvt_UserBootScenario_Start,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v103);
      }
      g_Diagnostics_Status |= 2u;
    }
  }
  if ( (unsigned __int8)IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 138LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
    }
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnLogonPre_Start) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnLogonPre_Start, 0, 0LL);
    ThemesOnLogon(0LL);
    v13 = (CUser *)g_TraceRegHandle;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnLogonPre_Stop) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnLogonPre_Stop, 0, 0LL);
  }
  CUser::StopImpersonating(v13);
  v14 = (struct CUser *)v3[3];
  if ( (unsigned __int8)IsWinLogonExtPresent() )
  {
    String = AllocAndLoadString(0x3F1u, v14);
    v16 = String;
    if ( String )
    {
      WlDisplayStatus(String, 4LL, 32LL);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v16);
    }
  }
  PreNotifyEnvironment = CUser::ImpersonateUser((HANDLE *)v3[3]);
  dwMessageId = PreNotifyEnvironment;
  if ( PreNotifyEnvironment )
  {
    v41 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_260;
    }
    v42 = 142LL;
    goto LABEL_259;
  }
  v77 = 1;
  PreNotifyEnvironment = CUser::CreatePreNotifyEnvironment((CUser *)v3[3], (unsigned __int16 **)&lpMem);
  dwMessageId = PreNotifyEnvironment;
  if ( PreNotifyEnvironment )
  {
    v41 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_260;
    }
    v42 = 140LL;
    goto LABEL_259;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 141LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
  }
  v18 = *v3;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*v3 + 16));
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v18 + 16));
  if ( !*(_QWORD *)(v18 + 128) )
    SetLastError(0);
  dwMessageId = InternalNotifyExecute(
                  *(_QWORD *)(v18 + 128),
                  2u,
                  0LL,
                  (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
                  UserDataCount,
                  (__int64)lpMem);
  if ( !dwMessageId )
    dwMessageId = g_dwCreateSessionRet;
  CUser::StopImpersonating(v19);
  v77 = 0;
  v20 = dwMessageId;
  if ( !dwMessageId )
  {
LABEL_47:
    v21 = *v3;
    if ( !*(_QWORD *)(*v3 + 264)
      && hProvider > 5u
      && (qword_140075060 & 0x200000000002LL) != 0
      && (qword_140075068 & 0x200000000002LL) == qword_140075068 )
    {
      v85 = *(_DWORD *)(*(_QWORD *)(v21 + 256) + 88LL);
      v141 = &v85;
      v142 = 4LL;
      v99[1] = 59LL;
      v143 = "Tried to get WinLogonActivity Activity when there was none.";
      v144 = 60LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1400657DE, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v140);
    }
    v22 = *(_QWORD *)(v21 + 264);
    if ( v22 && hProvider > 5u )
    {
      v94 = *(_DWORD *)(v3[2] + 88);
      v136 = &v94;
      v137 = 4LL;
      p_dwMessageId = &dwMessageId;
      v139 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_140065A89 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0LL;
      UserData = EventInformation;
      v131 = *(unsigned __int16 *)EventInformation;
      v132 = 2;
      v133 = &unk_140065A94;
      v134 = 65;
      v135 = 1;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)(v22 + 8), 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      v8 = Sid;
    }
    v23 = (struct CUser *)v3[3];
    if ( (unsigned __int8)IsWinLogonExtPresent() )
    {
      v24 = AllocAndLoadString(0x3F1u, v23);
      v25 = v24;
      if ( v24 )
      {
        WlDisplayStatus(v24, 4LL, 32LL);
        v26 = GetProcessHeap();
        HeapFree(v26, 0, v25);
      }
    }
    dwMessageId = CUser::ImpersonateUser((HANDLE *)v3[3]);
    if ( !dwMessageId )
    {
      v77 = 1;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 145LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
      }
      if ( (unsigned __int8)IsLoadLocalFontsPresent() )
      {
        v28 = v3[3];
        v96[0] = *(_DWORD *)(v28 + 128);
        v96[1] = *(_DWORD *)(v28 + 132);
        v29 = RtlLengthSid(v8);
        SetWindowStationUser(*(_QWORD *)(v3[2] + 96), v96, v8, v29);
      }
      v30 = 1;
      v83 = 1;
      if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(v3[2] + 88) )
      {
        v76[0] = 0;
        if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent()
          && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v76) )
        {
          if ( v76[0] )
          {
            v30 = 5;
            v83 = 5;
          }
        }
        else
        {
          v76[0] = 0;
        }
      }
      else
      {
        v30 = 5;
        v83 = 5;
      }
      if ( (unsigned __int8)IsLoadLocalFontsPresent() )
      {
        v87 = v30;
        if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start) )
        {
          v105[0] = &v87;
          v105[1] = 4LL;
          EtwEventWrite(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v105);
        }
        if ( !(unsigned int)UpdatePerUserSystemParameters(v30)
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 146LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
        }
        v91 = v30;
        if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop) )
        {
          v106[0] = &v91;
          v106[1] = 4LL;
          EtwEventWrite(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v106);
        }
      }
      if ( (unsigned __int8)IsThemesOnLogoffPresent() )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 147LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
        }
        if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnLogonPost_Start) )
          EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnLogonPost_Start, 0, 0LL);
        ThemesOnLogon(1LL);
        if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnLogonPost_Stop) )
          EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnLogonPost_Stop, 0, 0LL);
      }
      PreNotifyEnvironment = CUser::OpenHKeyCurrentUser((HANDLE *)v3[3]);
      dwMessageId = PreNotifyEnvironment;
      if ( PreNotifyEnvironment )
      {
        v41 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_260;
        }
        v42 = 148LL;
        goto LABEL_259;
      }
      ThreadUILanguage = 0;
      if ( (unsigned __int8)IsWinLogonExtPresent() )
        ThreadUILanguage = GetThreadUILanguage();
      CUser::StopImpersonating(v32);
      v77 = 0;
      if ( (unsigned __int8)IsWinLogonExtPresent() )
        WluiNotifyUserIsLoggedOn(ThreadUILanguage);
    }
    if ( (unsigned int)CSession::QueryRemoteSessionType(v27) != 8 )
    {
      if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
      {
        v34 = UMgrInformUserLogon(*(_QWORD *)(v3[3] + 136));
        v35 = v34;
        if ( (v34 & 0x1FFF0000) == 0x70000 )
          v35 = (unsigned __int16)v34;
        dwMessageId = v35;
        if ( v22 && hProvider > 5u )
        {
          v89 = *(_DWORD *)(v3[2] + 88);
          v116 = &v89;
          v117 = 4LL;
          v118 = &dwMessageId;
          v119 = 4LL;
          *(_DWORD *)&v97.Id = ((unsigned int)&unk_140065A43 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
          *(_DWORD *)&v97.Level = 5;
          v97.Keyword = 0LL;
          v110 = EventInformation;
          v111 = *(unsigned __int16 *)EventInformation;
          v112 = 2;
          v113 = &unk_140065A4E;
          v114 = 58;
          v115 = 1;
          EtwEventWriteTransfer(RegHandle, &v97, (LPCGUID)(v22 + 8), 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v110);
          v35 = dwMessageId;
        }
        if ( (_DWORD)v35 )
        {
          v33 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 149LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v35);
          }
          dwMessageId = 0;
        }
      }
      v80[0] = 0;
      CMachine::RegQueryDWORD(
        v33,
        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
        (const WCHAR *)L"EnableSiHostIntegration",
        0,
        (BYTE *)v80);
      if ( v80[0] )
      {
        if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
        {
          PreNotifyEnvironment = CSession::SubscribeForWnfNotifications((PVOID *)v3[2]);
          dwMessageId = PreNotifyEnvironment;
          if ( PreNotifyEnvironment )
          {
            v41 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_260;
            }
            v42 = 150LL;
            goto LABEL_259;
          }
          v36 = UMgrLaunchShellInfrastructureHost(*(_QWORD *)(v3[3] + 120));
          v37 = v36;
          if ( (v36 & 0x1FFF0000) == 0x70000 )
            v37 = (unsigned __int16)v36;
          dwMessageId = v37;
          if ( v22 && hProvider > 5u )
          {
            v93 = *(_DWORD *)(v3[2] + 88);
            v126 = &v93;
            v127 = 4LL;
            v128 = &dwMessageId;
            v129 = 4LL;
            *(_DWORD *)&v98.Id = ((unsigned int)&unk_1400659FF - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
            *(_DWORD *)&v98.Level = 5;
            v98.Keyword = 0LL;
            v120 = EventInformation;
            v121 = *(unsigned __int16 *)EventInformation;
            v122 = 2;
            v123 = &unk_140065A0A;
            v124 = 56;
            v125 = 1;
            EtwEventWriteTransfer(RegHandle, &v98, (LPCGUID)(v22 + 8), 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v120);
            v37 = dwMessageId;
          }
          if ( (_DWORD)v37 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                151LL,
                &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
                v37);
            }
            dwMessageId = 0;
          }
        }
      }
    }
    v38 = WlSecureDesktopiStartup(*(_QWORD *)(v3[3] + 152));
    if ( v38 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          153LL,
          &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
          (unsigned int)v38);
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 152LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
    }
    PreNotifyEnvironment = CUser::ApplyLogonHoursRestrictions((CUser *)v3[3]);
    dwMessageId = PreNotifyEnvironment;
    if ( !PreNotifyEnvironment )
    {
      if ( v79 )
      {
        v67 = WlRemindersDisplay(7LL, hMem, 0LL);
        dwMessageId = v67;
        if ( v67
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 155LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v67);
        }
        UHHeapFree(&hMem);
        dwMessageId = 0;
      }
      if ( *(_DWORD *)(v3[3] + 144) && CMachine::IsAuditingLogFull(v39) )
      {
        v68 = WlRemindersDisplay(2LL, 0LL, 0LL);
        dwMessageId = v68;
        if ( v68
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 156LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v68);
        }
        dwMessageId = 0;
      }
      MachinePolicy = CMachine::GetMachinePolicy((CMachine *)v3[1], L"ReportControllerMissing", 0xFFFFFFFF);
      if ( !(unsigned int)CUser::ShouldReportCachedLogon((CUser *)v3[3], MachinePolicy) )
      {
        v5 = (unsigned __int16 *)hMem;
LABEL_115:
        PreNotifyEnvironment = dwMessageId;
        goto LABEL_261;
      }
      v69 = WlRemindersDisplay(6LL, 0LL, 0LL);
      dwMessageId = v69;
      if ( v69 )
      {
        v41 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 157LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v69);
        }
      }
      PreNotifyEnvironment = 0;
      dwMessageId = 0;
      goto LABEL_260;
    }
    v41 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_260:
      v5 = (unsigned __int16 *)hMem;
      goto LABEL_261;
    }
    v42 = 154LL;
LABEL_259:
    WPP_SF_D(*((_QWORD *)v41 + 2), v42, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, PreNotifyEnvironment);
    PreNotifyEnvironment = dwMessageId;
    goto LABEL_260;
  }
  if ( dwMessageId == 1753 )
  {
    v57 = *(_DWORD *)(v3[3] + 144);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 143LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
    }
    v5 = AllocAndLoadString((unsigned int)(v57 != 0) + 1900, (struct CUser *)v3[3]);
    hMem = v5;
    NotifyConfig = CGlobalStore::GetNotifyConfig((CGlobalStore *)*v3, 0, 0LL);
    FailedSubscriberName = GetFailedSubscriberName(NotifyConfig);
    v60 = FailedSubscriberName;
    if ( v5 )
    {
      if ( FailedSubscriberName )
      {
        v61 = -1LL;
        v62 = -1LL;
        do
          ++v62;
        while ( *(_WORD *)(FailedSubscriberName + 2 * v62) );
        do
          ++v61;
        while ( v5[v61] );
        v63 = v62 + v61 + 1;
        v64 = (unsigned __int16 *)WLAlloc(2LL * v63);
        v5 = v64;
        if ( v64 )
        {
          StringCchPrintfW(v64, v63, (const unsigned __int16 *)hMem, v60);
          UHHeapFree(&hMem);
          hMem = v5;
        }
        else
        {
          v5 = (unsigned __int16 *)hMem;
        }
      }
      if ( v57 )
      {
        v79 = 1;
      }
      else
      {
        v78 = AllocAndLoadString(0x3E8u, (struct CUser *)v3[3]);
        v65 = 30000;
        if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(v3[2] + 88) )
          v65 = 120000;
        ToSetTimeout(v65);
        v66 = (unsigned __int16 *)&pPassword;
        v4 = v78;
        if ( v78 )
          v66 = v78;
        WlDisplayMessage(v66, (const unsigned __int16 *)hMem, 0x10u, &v90);
        ToResetTimeout();
        UHHeapFree(&hMem);
        v8 = Sid;
        v5 = (unsigned __int16 *)hMem;
      }
      if ( v4 )
        UHHeapFree(&v78);
    }
    if ( !v57 )
      goto LABEL_115;
    goto LABEL_47;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 144LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, dwMessageId);
    v20 = dwMessageId;
  }
  v5 = MyFormatMessage(v20);
  hMem = v5;
  if ( !v5 )
    goto LABEL_125;
  v43 = CGlobalStore::GetNotifyConfig((CGlobalStore *)*v3, 0, 0LL);
  v44 = GetFailedSubscriberName(v43);
  if ( v44 )
  {
    v45 = AllocAndLoadString(0x76Fu, (struct CUser *)v3[3]);
    v46 = v45;
    v99[0] = v45;
    if ( v45 )
    {
      v47 = -1LL;
      v48 = -1LL;
      do
        ++v48;
      while ( v45[v48] );
      v49 = -1LL;
      do
        ++v49;
      while ( *(_WORD *)(v44 + 2 * v49) );
      v50 = v49 + v48;
      do
        ++v47;
      while ( v5[v47] );
      v51 = v50 + v47 + 1;
      v52 = (unsigned __int16 *)LocalAlloc(0x40u, 2LL * v51);
      v53 = v52;
      if ( v52 )
      {
        v54 = hMem;
        if ( (int)StringCchPrintfW(v52, v51, v46, v44, hMem) < 0 )
          *v53 = 0;
        LocalFree(v54);
        hMem = v53;
      }
      UHHeapFree(v99);
    }
  }
  v78 = AllocAndLoadString(0x3E8u, (struct CUser *)v3[3]);
  v55 = 30000;
  if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(v3[2] + 88) )
    v55 = 120000;
  ToSetTimeout(v55);
  v56 = (unsigned __int16 *)&pPassword;
  if ( v78 )
    v56 = v78;
  WlDisplayMessage(v56, (const unsigned __int16 *)hMem, 0, &v90);
  ToResetTimeout();
  if ( v78 )
    UHHeapFree(&v78);
  LocalFree(hMem);
  v5 = 0LL;
  hMem = 0LL;
  PreNotifyEnvironment = dwMessageId;
LABEL_261:
  if ( v77 == 1 )
  {
    CUser::StopImpersonating(v41);
    PreNotifyEnvironment = dwMessageId;
  }
  v70 = lpMem;
  if ( lpMem )
  {
    v71 = GetProcessHeap();
    HeapFree(v71, 0, v70);
    PreNotifyEnvironment = dwMessageId;
  }
  if ( v5 )
  {
    UHHeapFree(&hMem);
    PreNotifyEnvironment = dwMessageId;
  }
  if ( PreNotifyEnvironment )
    return WlStateMachineSetSignal(1LL, 0LL);
  result = 13LL;
  if ( qword_140079D30 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140079D30);
  return result;
}
