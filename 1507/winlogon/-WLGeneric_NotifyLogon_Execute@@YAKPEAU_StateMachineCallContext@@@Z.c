/*
 * XREFs of ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140021300
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1400019B4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x140001A5C (_TlgKeywordOn.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x1400043EC (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140004418 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140004A90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140004CF0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400088C0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x1400089A0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x140009CE0 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000A0D0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     SignalManagerSetSignal @ 0x14000A7F0 (SignalManagerSetSignal.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14000B160 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000B3D0 (-ToResetTimeout@@YAKXZ.c)
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000B854 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x14001008C (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z.c)
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x140019DD0 (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     ?SubscribeForWnfNotifications@CSession@@QEAAKXZ @ 0x140019E08 (-SubscribeForWnfNotifications@CSession@@QEAAKXZ.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x14001C858 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14001D800 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x14001E080 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 *     ?OpenHKeyCurrentUser@CUser@@QEAAKXZ @ 0x14001E6F4 (-OpenHKeyCurrentUser@CUser@@QEAAKXZ.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14001E728 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x140022844 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     WlSecureDesktopiStartup @ 0x1400228CC (WlSecureDesktopiStartup.c)
 *     WluiNotifyUserIsLoggedOn @ 0x140022950 (WluiNotifyUserIsLoggedOn.c)
 *     AddUserToWinsta @ 0x140026890 (AddUserToWinsta.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x140029740 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x140029794 (IsWinLogonExtPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x140029DF0 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x140029FC4 (IsLoadLocalFontsPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002A5A4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002A774 (IsWinStationGetAllUserSessionsPresent.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x140034A14 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x140042790 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14004C940 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14004CF20 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     GetFailedSubscriberName @ 0x140051DD4 (GetFailedSubscriberName.c)
 */

__int64 __fastcall WLGeneric_NotifyLogon_Execute(struct _StateMachineCallContext *a1)
{
  CMachine *v2; // rcx
  CGlobalStore **v3; // rdi
  unsigned __int16 *v4; // r13
  unsigned __int16 *v5; // rsi
  CGlobalStore *v6; // rax
  __int64 v7; // r9
  void *v8; // r15
  DWORD PreNotifyEnvironment; // eax
  CMachine *v10; // rcx
  __int64 v11; // rdx
  void *v12; // rbx
  DWORD LengthSid; // eax
  CGlobalStore *v14; // rax
  CUser *v15; // rcx
  HANDLE *v16; // rbx
  unsigned __int16 *String; // rax
  unsigned __int16 *v18; // rbx
  HANDLE ProcessHeap; // rax
  CGlobalStore *v20; // r14
  DWORD v21; // eax
  CUser *v22; // rcx
  DWORD v23; // eax
  void *NotifyConfig; // rax
  __int64 FailedSubscriberName; // r14
  unsigned __int16 *v26; // rax
  const unsigned __int16 *v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  int v31; // edx
  unsigned int v32; // r12d
  unsigned __int16 *v33; // rax
  unsigned __int16 *v34; // r15
  unsigned int v35; // r8d
  unsigned __int16 *v36; // rcx
  int v37; // r12d
  void *v38; // rax
  __int64 v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rdx
  unsigned int v43; // r15d
  unsigned __int16 *v44; // rax
  unsigned __int16 *v45; // r14
  unsigned int v46; // ecx
  unsigned __int16 *v47; // rcx
  CGlobalStore *v48; // rbx
  __int64 v49; // r14
  HANDLE *v50; // rbx
  unsigned __int16 *v51; // rax
  unsigned __int16 *v52; // rbx
  HANDLE v53; // rax
  __int64 v54; // rdx
  CGlobalStore *v55; // rcx
  ULONG v56; // eax
  unsigned int v57; // ebx
  CGlobalStore *v58; // rcx
  int v59; // eax
  CUser *v60; // rcx
  CMachine *v61; // rcx
  unsigned int v62; // eax
  __int64 v63; // r9
  unsigned int v64; // eax
  __int64 v65; // r9
  int v66; // eax
  __int64 v67; // rdx
  __int64 v68; // r8
  CMachine *v69; // rcx
  DWORD v70; // eax
  DWORD v71; // eax
  unsigned int MachinePolicy; // eax
  DWORD v73; // eax
  void *v74; // rbx
  HANDLE v75; // rax
  __int64 result; // rax
  __int64 cData; // [rsp+20h] [rbp-268h]
  DWORD dwMessageId; // [rsp+30h] [rbp-258h] BYREF
  char v79[4]; // [rsp+34h] [rbp-254h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-250h] BYREF
  int v81; // [rsp+40h] [rbp-248h]
  unsigned __int16 *v82; // [rsp+48h] [rbp-240h] BYREF
  LPVOID lpMem; // [rsp+50h] [rbp-238h] BYREF
  GUID v84; // [rsp+60h] [rbp-228h]
  int v85; // [rsp+70h] [rbp-218h]
  unsigned int v86; // [rsp+74h] [rbp-214h] BYREF
  struct _GUID v87; // [rsp+78h] [rbp-210h] BYREF
  int v88; // [rsp+88h] [rbp-200h]
  void *v89; // [rsp+90h] [rbp-1F8h] BYREF
  int v90; // [rsp+98h] [rbp-1F0h] BYREF
  int v91; // [rsp+9Ch] [rbp-1ECh] BYREF
  unsigned int v92; // [rsp+A0h] [rbp-1E8h] BYREF
  unsigned int v93; // [rsp+A8h] [rbp-1E0h] BYREF
  int v94; // [rsp+B0h] [rbp-1D8h] BYREF
  int v95; // [rsp+B8h] [rbp-1D0h] BYREF
  __int64 v96; // [rsp+C0h] [rbp-1C8h]
  int v97; // [rsp+C8h] [rbp-1C0h] BYREF
  unsigned int v98; // [rsp+D0h] [rbp-1B8h] BYREF
  _DWORD v99[2]; // [rsp+D8h] [rbp-1B0h] BYREF
  unsigned __int16 *v100; // [rsp+E0h] [rbp-1A8h] BYREF
  GUID ActivityId; // [rsp+F0h] [rbp-198h] BYREF
  _QWORD v102[2]; // [rsp+100h] [rbp-188h] BYREF
  _QWORD v103[2]; // [rsp+110h] [rbp-178h] BYREF
  _QWORD v104[2]; // [rsp+120h] [rbp-168h] BYREF
  _QWORD v105[3]; // [rsp+130h] [rbp-158h] BYREF
  DWORD v106; // [rsp+148h] [rbp-140h]
  int v107; // [rsp+14Ch] [rbp-13Ch]
  char v108[32]; // [rsp+150h] [rbp-138h] BYREF
  int *v109; // [rsp+170h] [rbp-118h]
  __int64 v110; // [rsp+178h] [rbp-110h]
  DWORD *p_dwMessageId; // [rsp+180h] [rbp-108h]
  __int64 v112; // [rsp+188h] [rbp-100h]
  char v113[32]; // [rsp+190h] [rbp-F8h] BYREF
  int *v114; // [rsp+1B0h] [rbp-D8h]
  __int64 v115; // [rsp+1B8h] [rbp-D0h]
  DWORD *v116; // [rsp+1C0h] [rbp-C8h]
  __int64 v117; // [rsp+1C8h] [rbp-C0h]
  char pData[32]; // [rsp+1D0h] [rbp-B8h] BYREF
  int *v119; // [rsp+1F0h] [rbp-98h]
  __int64 v120; // [rsp+1F8h] [rbp-90h]
  const char *v121; // [rsp+200h] [rbp-88h]
  __int64 v122; // [rsp+208h] [rbp-80h]
  char v123[32]; // [rsp+210h] [rbp-78h] BYREF
  void **v124; // [rsp+230h] [rbp-58h]
  __int64 v125; // [rsp+238h] [rbp-50h]
  DWORD *v126; // [rsp+240h] [rbp-48h]
  __int64 v127; // [rsp+248h] [rbp-40h]

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 132LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  dwMessageId = 0;
  v81 = 0;
  lpMem = 0LL;
  v4 = 0LL;
  v82 = 0LL;
  v5 = 0LL;
  hMem = 0LL;
  v88 = 0;
  v6 = v3[2];
  v7 = *((unsigned int *)v6 + 22);
  dword_1400740B0 = *((_DWORD *)v6 + 22);
  if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
    WPP_SF_D(*((_QWORD *)v2 + 2), 65LL, &WPP_e5c0783e34e06005148a4ffab4547c69_Traceguids, v7);
  qword_140078D70 = (__int64)&dword_1400740B0;
  qword_140078D68 = WinSqmStartSession(&dword_1400740B0, 984068LL, 0LL);
  v8 = (void *)*((_QWORD *)v3[3] + 14);
  v89 = v8;
  v96 = (__int64)v8;
  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    PreNotifyEnvironment = AddUserToWinsta(
                             *((_QWORD *)v3[2] + 12),
                             *((_QWORD *)v3[2] + 13),
                             v8,
                             *((_QWORD *)v3[3] + 18));
    dwMessageId = PreNotifyEnvironment;
    if ( PreNotifyEnvironment )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 133LL;
LABEL_257:
        WPP_SF_D(*((_QWORD *)v10 + 2), v11, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, PreNotifyEnvironment);
LABEL_258:
        PreNotifyEnvironment = dwMessageId;
        goto LABEL_259;
      }
      goto LABEL_259;
    }
    v12 = (void *)*((_QWORD *)v3[3] + 18);
    v94 = *((_DWORD *)v3[2] + 22);
    if ( v12 && g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WinSqmUserLogin) )
    {
      v105[0] = &v94;
      v105[1] = 4LL;
      LengthSid = GetLengthSid(v12);
      v105[2] = v12;
      v106 = LengthSid;
      v107 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_WinSqmUserLogin, 2u, (PEVENT_DATA_DESCRIPTOR)v105);
    }
  }
  if ( (unsigned __int8)IsSetUserObjectSecurityPresent()
    && (PreNotifyEnvironment = CSession::SetUserDesktopSecurity((__int64)v3[2], 2),
        (dwMessageId = PreNotifyEnvironment) != 0) )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 134LL;
      goto LABEL_257;
    }
  }
  else
  {
    PreNotifyEnvironment = CUser::AddUserToBNO(v3[3], *((_DWORD *)v3[2] + 22));
    dwMessageId = PreNotifyEnvironment;
    if ( PreNotifyEnvironment )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 135LL;
        goto LABEL_257;
      }
    }
    else
    {
      if ( (unsigned __int8)IsLoadLocalFontsPresent() && (unsigned __int8)IsLoadLocalFontsPresent() )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 136LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
        }
        UnlockWindowStation(*((_QWORD *)v3[2] + 12));
        LockWindowStation(*((_QWORD *)v3[2] + 12));
      }
      PreNotifyEnvironment = CUser::ImpersonateUser((HANDLE *)v3[3]);
      dwMessageId = PreNotifyEnvironment;
      if ( PreNotifyEnvironment )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 138LL;
          goto LABEL_257;
        }
        goto LABEL_259;
      }
      if ( g_TraceRegHandle )
      {
        v14 = v3[2];
        if ( !*((_DWORD *)v14 + 44) || (g_Diagnostics_Status & 2) != 0 )
        {
          v87.Data1 = -1623097062;
          *(_DWORD *)&v87.Data2 = 1118438441;
          *(_DWORD *)v87.Data4 = -724584575;
          *(_DWORD *)&v87.Data4[4] = 524380377;
          WLEventWriteStartStopScenario(1, &WLDiagEvt_UserBootScenario_Info, &v87, *((_DWORD *)v14 + 22));
        }
        else
        {
          *(_QWORD *)&v84.Data1 = 0x4DDF3C7D86432A0BLL;
          *(_QWORD *)v84.Data4 = 0x5D4890AA2F179CA8LL;
          v95 = *((_DWORD *)v14 + 22);
          if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Start) )
          {
            v104[0] = &v95;
            v104[1] = 4LL;
            ActivityId = v84;
            EtwEventActivityIdControl(2u, &ActivityId);
            EtwEventWriteStartScenario(
              g_TraceRegHandle,
              &WLDiagEvt_UserBootScenario_Start,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v104);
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
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 137LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
        }
        if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnLogonPre_Start) )
          EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnLogonPre_Start, 0, 0LL);
        ThemesOnLogon(0LL);
        v15 = (CUser *)g_TraceRegHandle;
        if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnLogonPre_Stop) )
          EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnLogonPre_Stop, 0, 0LL);
      }
      CUser::StopImpersonating(v15);
      v16 = (HANDLE *)v3[3];
      if ( (unsigned __int8)IsWinLogonExtPresent() )
      {
        String = AllocAndLoadString(0x3F1u, v16);
        v18 = String;
        if ( String )
        {
          WlDisplayStatus((__int64)String, 4u, 0x20u);
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v18);
        }
      }
      PreNotifyEnvironment = CUser::ImpersonateUser((HANDLE *)v3[3]);
      dwMessageId = PreNotifyEnvironment;
      if ( PreNotifyEnvironment )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 141LL;
          goto LABEL_257;
        }
        goto LABEL_259;
      }
      v81 = 1;
      PreNotifyEnvironment = CUser::CreatePreNotifyEnvironment(v3[3], (unsigned __int16 **)&lpMem);
      dwMessageId = PreNotifyEnvironment;
      if ( !PreNotifyEnvironment )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 140LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
        }
        v20 = *v3;
        RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v3 + 16));
        RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v20 + 16));
        if ( !*((_QWORD *)v20 + 16) )
          SetLastError(0);
        v21 = InternalNotifyExecute(
                *((_QWORD *)v20 + 16),
                2u,
                0LL,
                (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
                cData,
                (__int64)lpMem);
        dwMessageId = v21;
        if ( !v21 )
          v21 = g_dwCreateSessionRet;
        dwMessageId = v21;
        CUser::StopImpersonating(v22);
        v81 = 0;
        v23 = dwMessageId;
        if ( dwMessageId )
        {
          if ( dwMessageId != 1753 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                143LL,
                &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
                dwMessageId);
              v23 = dwMessageId;
            }
            v5 = MyFormatMessage(v23);
            hMem = v5;
            if ( v5 )
            {
              NotifyConfig = CGlobalStore::GetNotifyConfig(*v3, 0, 0LL);
              FailedSubscriberName = GetFailedSubscriberName(NotifyConfig);
              if ( FailedSubscriberName )
              {
                v26 = AllocAndLoadString(0x76Fu, (HANDLE *)v3[3]);
                v27 = v26;
                v100 = v26;
                if ( v26 )
                {
                  v28 = -1LL;
                  v29 = -1LL;
                  do
                    ++v29;
                  while ( v26[v29] );
                  v30 = -1LL;
                  do
                    ++v30;
                  while ( *(_WORD *)(FailedSubscriberName + 2 * v30) );
                  v31 = v30 + v29;
                  do
                    ++v28;
                  while ( v5[v28] );
                  v32 = v31 + v28 + 1;
                  v33 = (unsigned __int16 *)LocalAlloc(0x40u, 2LL * v32);
                  v34 = v33;
                  if ( v33 )
                  {
                    if ( (int)StringCchPrintfW(v33, v32, v27, FailedSubscriberName, v5) < 0 )
                      *v34 = 0;
                    LocalFree(v5);
                    hMem = v34;
                  }
                  UHHeapFree((LPVOID *)&v100);
                }
              }
              v82 = AllocAndLoadString(0x3E8u, (HANDLE *)v3[3]);
              v35 = 30000;
              if ( MEMORY[0x7FFE02D8] == *((_DWORD *)v3[2] + 22) )
                v35 = 120000;
              ToSetTimeout(v35);
              v36 = (unsigned __int16 *)&pPassword;
              if ( v82 )
                v36 = v82;
              WlDisplayMessage(v36, (const unsigned __int16 *)hMem, 0, &v93);
              ToResetTimeout();
              if ( v82 )
                UHHeapFree((LPVOID *)&v82);
              LocalFree(hMem);
              v5 = 0LL;
              hMem = 0LL;
            }
            goto LABEL_258;
          }
          v37 = *((_DWORD *)v3[3] + 34);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 142LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
          }
          v5 = AllocAndLoadString((v37 != 0) + 1900, (HANDLE *)v3[3]);
          hMem = v5;
          v38 = CGlobalStore::GetNotifyConfig(*v3, 0, 0LL);
          v39 = GetFailedSubscriberName(v38);
          v40 = v39;
          if ( v5 )
          {
            if ( v39 )
            {
              v41 = -1LL;
              v42 = -1LL;
              do
                ++v42;
              while ( *(_WORD *)(v39 + 2 * v42) );
              do
                ++v41;
              while ( v5[v41] );
              v43 = v42 + v41 + 1;
              v44 = (unsigned __int16 *)WLAlloc(2LL * v43);
              v45 = v44;
              if ( v44 )
              {
                StringCchPrintfW(v44, v43, v5, v40);
                UHHeapFree(&hMem);
                v5 = v45;
                hMem = v45;
              }
              v8 = v89;
            }
            if ( v37 )
            {
              v88 = 1;
            }
            else
            {
              v82 = AllocAndLoadString(0x3E8u, (HANDLE *)v3[3]);
              v46 = 30000;
              if ( MEMORY[0x7FFE02D8] == *((_DWORD *)v3[2] + 22) )
                v46 = 120000;
              ToSetTimeout(v46);
              v47 = (unsigned __int16 *)&pPassword;
              v4 = v82;
              if ( v82 )
                v47 = v82;
              WlDisplayMessage(v47, (const unsigned __int16 *)hMem, 0x10u, &v93);
              ToResetTimeout();
              UHHeapFree(&hMem);
              v8 = (void *)v96;
              v5 = (unsigned __int16 *)hMem;
            }
            if ( v4 )
              UHHeapFree((LPVOID *)&v82);
          }
          if ( !v37 )
            goto LABEL_258;
        }
        v48 = *v3;
        if ( !*((_QWORD *)*v3 + 33)
          && hProvider > 5u
          && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000002uLL) )
        {
          v97 = *(_DWORD *)(*((_QWORD *)v48 + 32) + 88LL);
          v119 = &v97;
          v120 = 4LL;
          v96 = 59LL;
          v121 = "Tried to get WinLogonActivity Activity when there was none.";
          v122 = 60LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_14006478E, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v49 = *((_QWORD *)v48 + 33);
        if ( v49 && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0LL) )
        {
          v91 = *((_DWORD *)v3[2] + 22);
          v109 = &v91;
          v110 = 4LL;
          p_dwMessageId = &dwMessageId;
          v112 = 4LL;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_140064A39,
            (LPCGUID)(v49 + 8),
            0LL,
            4u,
            (EVENT_DATA_DESCRIPTOR *)v108);
        }
        v50 = (HANDLE *)v3[3];
        if ( (unsigned __int8)IsWinLogonExtPresent() )
        {
          v51 = AllocAndLoadString(0x3F1u, v50);
          v52 = v51;
          if ( v51 )
          {
            WlDisplayStatus((__int64)v51, 4u, 0x20u);
            v53 = GetProcessHeap();
            HeapFree(v53, 0, v52);
          }
        }
        dwMessageId = CUser::ImpersonateUser((HANDLE *)v3[3]);
        if ( !dwMessageId )
        {
          v81 = 1;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 144LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
          }
          if ( (unsigned __int8)IsLoadLocalFontsPresent() )
          {
            v55 = v3[3];
            v99[0] = *((_DWORD *)v55 + 30);
            v99[1] = *((_DWORD *)v55 + 31);
            v56 = RtlLengthSid(v8);
            SetWindowStationUser(*((_QWORD *)v3[2] + 12), v99, v8, v56);
          }
          v57 = 1;
          v85 = 1;
          v58 = v3[2];
          if ( MEMORY[0x7FFE02D8] == *((_DWORD *)v58 + 22) )
          {
            v79[0] = 0;
            if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent(v58, v54)
              && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v79) )
            {
              v59 = 1;
              if ( v79[0] )
                v59 = 5;
              v57 = v59;
              v85 = v59;
            }
            else
            {
              v79[0] = 0;
            }
          }
          else
          {
            v57 = 5;
            v85 = 5;
          }
          if ( (unsigned __int8)IsLoadLocalFontsPresent() )
          {
            v92 = v57;
            if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start) )
            {
              v103[0] = &v92;
              v103[1] = 4LL;
              EtwEventWrite(
                g_TraceRegHandle,
                &WLEvt_UpdatePerUserSystemParameters_Start,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v103);
            }
            if ( !(unsigned int)UpdatePerUserSystemParameters(v57)
              && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 145LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
            }
            v98 = v57;
            if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop) )
            {
              v102[0] = &v98;
              v102[1] = 4LL;
              EtwEventWrite(
                g_TraceRegHandle,
                &WLEvt_UpdatePerUserSystemParameters_Stop,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v102);
            }
          }
          if ( (unsigned __int8)IsThemesOnLogoffPresent() )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 146LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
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
            v10 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              v5 = (unsigned __int16 *)hMem;
              goto LABEL_259;
            }
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              147LL,
              &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
              PreNotifyEnvironment);
            v5 = (unsigned __int16 *)hMem;
            goto LABEL_258;
          }
          CUser::StopImpersonating(v60);
          v81 = 0;
          v5 = (unsigned __int16 *)hMem;
        }
        if ( (unsigned __int8)IsWinLogonExtPresent() )
          WluiNotifyUserIsLoggedOn();
        if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
        {
          v62 = UMgrInformUserLogon(*((_QWORD *)v3[3] + 16));
          v63 = v62;
          if ( (v62 & 0x1FFF0000) == 0x70000 )
            v63 = (unsigned __int16)v62;
          dwMessageId = v63;
          if ( v49 && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0LL) )
          {
            v90 = *((_DWORD *)v3[2] + 22);
            v114 = &v90;
            v115 = 4LL;
            v116 = &dwMessageId;
            v117 = 4LL;
            TlgWrite(
              (TraceLoggingHProvider)&hProvider,
              &unk_1400649F3,
              (LPCGUID)(v49 + 8),
              0LL,
              4u,
              (EVENT_DATA_DESCRIPTOR *)v113);
            v63 = dwMessageId;
          }
          if ( (_DWORD)v63 )
          {
            v61 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                148LL,
                &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
                v63);
            }
            dwMessageId = 0;
          }
        }
        v86 = 0;
        CMachine::RegQueryDWORD(
          v61,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          (const WCHAR *)L"EnableSiHostIntegration",
          0,
          (BYTE *)&v86);
        if ( v86
          && (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent()
          && (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
        {
          PreNotifyEnvironment = CSession::SubscribeForWnfNotifications((PVOID *)v3[2]);
          dwMessageId = PreNotifyEnvironment;
          if ( PreNotifyEnvironment )
          {
            v10 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v11 = 149LL;
              goto LABEL_257;
            }
            goto LABEL_259;
          }
          v64 = UMgrLaunchShellInfrastructureHost(*((_QWORD *)v3[3] + 14));
          v65 = v64;
          if ( (v64 & 0x1FFF0000) == 0x70000 )
            v65 = (unsigned __int16)v64;
          dwMessageId = v65;
          if ( v49 && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0LL) )
          {
            LODWORD(v89) = *((_DWORD *)v3[2] + 22);
            v124 = &v89;
            v125 = 4LL;
            v126 = &dwMessageId;
            v127 = 4LL;
            TlgWrite(
              (TraceLoggingHProvider)&hProvider,
              &unk_1400649AF,
              (LPCGUID)(v49 + 8),
              0LL,
              4u,
              (EVENT_DATA_DESCRIPTOR *)v123);
            v65 = dwMessageId;
          }
          if ( (_DWORD)v65 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                150LL,
                &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
                v65);
            }
            dwMessageId = 0;
          }
        }
        v66 = WlSecureDesktopiStartup(*((_QWORD *)v3[3] + 18));
        if ( v66 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              152LL,
              &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
              (unsigned int)v66);
          }
        }
        else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 151LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
        }
        PreNotifyEnvironment = CUser::ApplyLogonHoursRestrictions(v3[3], v67, v68);
        dwMessageId = PreNotifyEnvironment;
        if ( PreNotifyEnvironment )
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = 153LL;
            goto LABEL_257;
          }
        }
        else
        {
          if ( v88 )
          {
            v70 = WlRemindersDisplay(7LL, v5, 0LL, 1LL);
            dwMessageId = v70;
            if ( v70
              && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                154LL,
                &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
                v70);
            }
            UHHeapFree(&hMem);
            dwMessageId = 0;
            v5 = (unsigned __int16 *)hMem;
          }
          if ( *((_DWORD *)v3[3] + 34) && (unsigned int)CMachine::IsAuditingLogFull(v69) )
          {
            v71 = WlRemindersDisplay(2LL, 0LL, 0LL, 1LL);
            dwMessageId = v71;
            if ( v71
              && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                155LL,
                &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
                v71);
            }
            dwMessageId = 0;
          }
          MachinePolicy = CMachine::GetMachinePolicy(v3[1], L"ReportControllerMissing", 0xFFFFFFFF);
          if ( !(unsigned int)CUser::ShouldReportCachedLogon((HKEY *)v3[3], MachinePolicy) )
            goto LABEL_258;
          v73 = WlRemindersDisplay(6LL, 0LL, 0LL, 1LL);
          dwMessageId = v73;
          if ( v73 )
          {
            v10 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                156LL,
                &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
                v73);
            }
          }
          PreNotifyEnvironment = 0;
          dwMessageId = 0;
        }
        goto LABEL_259;
      }
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 139LL;
        goto LABEL_257;
      }
    }
  }
LABEL_259:
  if ( v81 == 1 )
  {
    CUser::StopImpersonating(v10);
    PreNotifyEnvironment = dwMessageId;
  }
  v74 = lpMem;
  if ( lpMem )
  {
    v75 = GetProcessHeap();
    HeapFree(v75, 0, v74);
    PreNotifyEnvironment = dwMessageId;
  }
  if ( v5 )
  {
    UHHeapFree(&hMem);
    PreNotifyEnvironment = dwMessageId;
  }
  if ( PreNotifyEnvironment )
    return WlStateMachineSetSignal(1u, 0LL);
  result = 13LL;
  if ( qword_140078D60 )
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_140078D60,
             0,
             **(_QWORD **)(qword_140078D60 + 32),
             0LL);
  return result;
}
