/*
 * XREFs of ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C750
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x1400060C0 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140006298 (-ToResetTimeout@@YAKXZ.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14000E120 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000E530 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140011080 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x140013EA0 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x140014740 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 *     ?OpenHKeyCurrentUser@CUser@@QEAAKXZ @ 0x140014DA8 (-OpenHKeyCurrentUser@CUser@@QEAAKXZ.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140014DDC (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x140015248 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015FA0 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400183A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x14001C45C (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     ?SubscribeForWnfNotifications@CSession@@QEAAKXZ @ 0x14001C494 (-SubscribeForWnfNotifications@CSession@@QEAAKXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14001CCDC (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14001CD04 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x14001E224 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14001E2B0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14001E3A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     SignalManagerSetSignal @ 0x140025300 (SignalManagerSetSignal.c)
 *     WlSecureDesktopiStartup @ 0x140025E10 (WlSecureDesktopiStartup.c)
 *     AddUserToWinsta @ 0x140026740 (AddUserToWinsta.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     WluiNotifyUserIsLoggedOn @ 0x140028498 (WluiNotifyUserIsLoggedOn.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140028B20 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x14002C720 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x14002C774 (IsWinLogonExtPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x14002CDD0 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14002CFA4 (IsLoadLocalFontsPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002D584 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002D774 (IsWinStationGetAllUserSessionsPresent.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400385DC (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     _TlgWrite @ 0x14003BC0C (_TlgWrite.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400474F0 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14006000C (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400605CC (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     GetFailedSubscriberName @ 0x1400653B4 (GetFailedSubscriberName.c)
 */

__int64 __fastcall WLGeneric_NotifyLogon_Execute(struct _StateMachineCallContext *a1)
{
  CMachine *v2; // rcx
  CGlobalStore **v3; // rbx
  unsigned __int16 *v4; // r13
  unsigned __int16 *v5; // r15
  CGlobalStore *v6; // rax
  __int64 v7; // r9
  PSID v8; // r14
  DWORD PreNotifyEnvironment; // eax
  DWORD v10; // edi
  void *v11; // rdi
  DWORD LengthSid; // eax
  CGlobalStore *v13; // rcx
  CMachine *v14; // rcx
  CGlobalStore *v15; // rax
  struct CUser *v16; // rdi
  unsigned __int16 *String; // rax
  unsigned __int16 *v18; // rdi
  HANDLE ProcessHeap; // rax
  CGlobalStore *v20; // rcx
  CGlobalStore *v21; // rsi
  CMachine *v22; // r10
  DWORD v23; // ecx
  CGlobalStore *v24; // rdi
  __int64 v25; // r15
  struct CUser *v26; // rdi
  unsigned __int16 *v27; // rax
  unsigned __int16 *v28; // rdi
  HANDLE v29; // rax
  CGlobalStore *v30; // rcx
  DWORD v31; // edi
  CMachine *v32; // rcx
  CGlobalStore *v33; // rcx
  ULONG v34; // eax
  unsigned int v35; // esi
  CGlobalStore *v36; // rdi
  DWORD v37; // eax
  LANGID ThreadUILanguage; // di
  CMachine *v39; // rcx
  unsigned int v40; // eax
  __int64 v41; // r9
  unsigned int v42; // eax
  __int64 v43; // r9
  int v44; // eax
  CMachine *v45; // rcx
  unsigned int MachinePolicy; // eax
  __int64 v47; // rdx
  __int64 v48; // r9
  DWORD LastError; // eax
  DWORD v50; // eax
  DWORD v51; // eax
  DWORD v52; // eax
  void *NotifyConfig; // rax
  __int64 FailedSubscriberName; // r14
  const unsigned __int16 *v55; // rsi
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rdx
  int v59; // ecx
  __int64 v60; // rax
  unsigned int v61; // r15d
  unsigned __int16 *v62; // rax
  unsigned __int16 *v63; // rdi
  HLOCAL v64; // r12
  unsigned __int16 *v65; // rdi
  int IsBoundToConsole; // eax
  unsigned int v67; // ecx
  const unsigned __int16 *v68; // rcx
  int v69; // r12d
  void *v70; // rax
  __int64 v71; // rax
  __int64 v72; // rsi
  __int64 v73; // rax
  __int64 v74; // rcx
  __int64 v75; // rax
  unsigned int v76; // r15d
  unsigned __int16 *v77; // rax
  unsigned __int16 *v78; // rdi
  int v79; // eax
  unsigned int v80; // ecx
  const unsigned __int16 *v81; // rcx
  DWORD v82; // eax
  __int64 v83; // rdx
  DWORD v84; // eax
  DWORD v85; // eax
  DWORD v86; // eax
  DWORD v87; // eax
  void *v88; // rbx
  HANDLE v89; // rax
  __int64 result; // rax
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-2C0h]
  DWORD dwMessageId; // [rsp+30h] [rbp-2B8h] BYREF
  _BYTE v93[4]; // [rsp+34h] [rbp-2B4h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-2B0h] BYREF
  int v95; // [rsp+40h] [rbp-2A8h]
  int v96; // [rsp+44h] [rbp-2A4h]
  unsigned int v97; // [rsp+48h] [rbp-2A0h] BYREF
  int v98; // [rsp+4Ch] [rbp-29Ch]
  GUID v99; // [rsp+50h] [rbp-298h]
  GUID v100; // [rsp+60h] [rbp-288h]
  LPVOID lpMem; // [rsp+70h] [rbp-278h] BYREF
  unsigned __int16 *v102; // [rsp+78h] [rbp-270h] BYREF
  int v103; // [rsp+80h] [rbp-268h] BYREF
  DWORD v104; // [rsp+88h] [rbp-260h]
  int v105; // [rsp+90h] [rbp-258h] BYREF
  int v106; // [rsp+98h] [rbp-250h] BYREF
  DWORD v107; // [rsp+A0h] [rbp-248h]
  unsigned int v108; // [rsp+A4h] [rbp-244h] BYREF
  int v109; // [rsp+A8h] [rbp-240h] BYREF
  int v110; // [rsp+ACh] [rbp-23Ch] BYREF
  DWORD v111; // [rsp+B0h] [rbp-238h]
  unsigned int v112; // [rsp+B8h] [rbp-230h] BYREF
  int v113; // [rsp+C0h] [rbp-228h] BYREF
  unsigned int v114; // [rsp+C8h] [rbp-220h] BYREF
  int v115; // [rsp+D0h] [rbp-218h] BYREF
  _DWORD v116[2]; // [rsp+D8h] [rbp-210h] BYREF
  _QWORD v117[2]; // [rsp+E0h] [rbp-208h] BYREF
  PSID Sid; // [rsp+F0h] [rbp-1F8h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+F8h] [rbp-1F0h] BYREF
  EVENT_DESCRIPTOR v120; // [rsp+108h] [rbp-1E0h] BYREF
  EVENT_DESCRIPTOR v121; // [rsp+118h] [rbp-1D0h] BYREF
  GUID v122; // [rsp+130h] [rbp-1B8h] BYREF
  GUID ActivityId; // [rsp+140h] [rbp-1A8h] BYREF
  _QWORD v124[2]; // [rsp+150h] [rbp-198h] BYREF
  _QWORD v125[2]; // [rsp+160h] [rbp-188h] BYREF
  _QWORD v126[2]; // [rsp+170h] [rbp-178h] BYREF
  _QWORD v127[2]; // [rsp+180h] [rbp-168h] BYREF
  _QWORD v128[3]; // [rsp+190h] [rbp-158h] BYREF
  DWORD v129; // [rsp+1A8h] [rbp-140h]
  int v130; // [rsp+1ACh] [rbp-13Ch]
  PVOID v131; // [rsp+1B0h] [rbp-138h] BYREF
  int v132; // [rsp+1B8h] [rbp-130h]
  int v133; // [rsp+1BCh] [rbp-12Ch]
  void *v134; // [rsp+1C0h] [rbp-128h]
  int v135; // [rsp+1C8h] [rbp-120h]
  int v136; // [rsp+1CCh] [rbp-11Ch]
  int *v137; // [rsp+1D0h] [rbp-118h]
  __int64 v138; // [rsp+1D8h] [rbp-110h]
  DWORD *p_dwMessageId; // [rsp+1E0h] [rbp-108h]
  __int64 v140; // [rsp+1E8h] [rbp-100h]
  PVOID v141; // [rsp+1F0h] [rbp-F8h] BYREF
  int v142; // [rsp+1F8h] [rbp-F0h]
  int v143; // [rsp+1FCh] [rbp-ECh]
  void *v144; // [rsp+200h] [rbp-E8h]
  int v145; // [rsp+208h] [rbp-E0h]
  int v146; // [rsp+20Ch] [rbp-DCh]
  int *v147; // [rsp+210h] [rbp-D8h]
  __int64 v148; // [rsp+218h] [rbp-D0h]
  DWORD *v149; // [rsp+220h] [rbp-C8h]
  __int64 v150; // [rsp+228h] [rbp-C0h]
  PVOID v151; // [rsp+230h] [rbp-B8h] BYREF
  int v152; // [rsp+238h] [rbp-B0h]
  int v153; // [rsp+23Ch] [rbp-ACh]
  void *v154; // [rsp+240h] [rbp-A8h]
  int v155; // [rsp+248h] [rbp-A0h]
  int v156; // [rsp+24Ch] [rbp-9Ch]
  int *v157; // [rsp+250h] [rbp-98h]
  __int64 v158; // [rsp+258h] [rbp-90h]
  DWORD *v159; // [rsp+260h] [rbp-88h]
  __int64 v160; // [rsp+268h] [rbp-80h]
  _BYTE v161[32]; // [rsp+270h] [rbp-78h] BYREF
  int *v162; // [rsp+290h] [rbp-58h]
  __int64 v163; // [rsp+298h] [rbp-50h]
  const char *v164; // [rsp+2A0h] [rbp-48h]
  __int64 v165; // [rsp+2A8h] [rbp-40h]

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 133LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  dwMessageId = 0;
  v95 = 0;
  lpMem = 0LL;
  v4 = 0LL;
  v102 = 0LL;
  v5 = 0LL;
  hMem = 0LL;
  v98 = 0;
  v6 = v3[2];
  v7 = *((unsigned int *)v6 + 22);
  dword_14008D410 = *((_DWORD *)v6 + 22);
  if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
    WPP_SF_D(*((_QWORD *)v2 + 2), 67LL, &WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids, v7);
  qword_140090070 = (__int64)&dword_14008D410;
  qword_140090068 = WinSqmStartSession(&dword_14008D410, 984068LL, 0LL);
  v8 = (PSID)*((_QWORD *)v3[3] + 15);
  Sid = v8;
  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    PreNotifyEnvironment = AddUserToWinsta(
                             *((_QWORD *)v3[2] + 12),
                             *((_QWORD *)v3[2] + 13),
                             v8,
                             *((_QWORD *)v3[3] + 19));
    v10 = PreNotifyEnvironment;
    dwMessageId = PreNotifyEnvironment;
    if ( PreNotifyEnvironment )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_298;
      }
      v47 = 134LL;
LABEL_148:
      v48 = PreNotifyEnvironment;
LABEL_149:
      WPP_SF_D(*((_QWORD *)v14 + 2), v47, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v48);
      goto LABEL_125;
    }
    v11 = (void *)*((_QWORD *)v3[3] + 19);
    v103 = *((_DWORD *)v3[2] + 22);
    if ( v11 && g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WinSqmUserLogin) )
    {
      v128[0] = &v103;
      v128[1] = 4LL;
      LengthSid = GetLengthSid(v11);
      v128[2] = v11;
      v129 = LengthSid;
      v130 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_WinSqmUserLogin, 2u, (PEVENT_DATA_DESCRIPTOR)v128);
    }
  }
  if ( (unsigned __int8)IsSetUserObjectSecurityPresent() )
  {
    PreNotifyEnvironment = CSession::SetUserDesktopSecurity(v3[2], 2LL, v8);
    v10 = PreNotifyEnvironment;
    dwMessageId = PreNotifyEnvironment;
    if ( PreNotifyEnvironment )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_298;
      }
      v47 = 135LL;
      goto LABEL_148;
    }
  }
  PreNotifyEnvironment = CUser::AddUserToBNO(v3[3], *((_DWORD *)v3[2] + 22));
  v10 = PreNotifyEnvironment;
  dwMessageId = PreNotifyEnvironment;
  if ( PreNotifyEnvironment )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_298;
    }
    v47 = 136LL;
    goto LABEL_148;
  }
  if ( (unsigned __int8)IsLoadLocalFontsPresent() && (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 137LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
    }
    UnlockWindowStation(*((_QWORD *)v3[2] + 12));
    LockWindowStation(*((_QWORD *)v3[2] + 12));
  }
  v13 = v3[3];
  v10 = 0;
  v104 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)v13 + 17)) )
    goto LABEL_20;
  LastError = GetLastError();
  v10 = LastError;
  v104 = LastError;
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids, LastError);
LABEL_20:
    v14 = WPP_GLOBAL_Control;
  }
  dwMessageId = v10;
  if ( v10 )
  {
    if ( v14 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x1000) != 0 && *((_BYTE *)v14 + 25) >= 2u )
    {
      v47 = 139LL;
      v48 = v10;
      goto LABEL_149;
    }
    goto LABEL_298;
  }
  if ( g_TraceRegHandle )
  {
    v15 = v3[2];
    if ( !*((_DWORD *)v15 + 43) || (g_Diagnostics_Status & 2) != 0 )
    {
      *(_QWORD *)&v99.Data1 = 0x42AA04299F41811ALL;
      *(_QWORD *)v99.Data4 = 0x1F4168D9D4CFB781LL;
      v106 = *((_DWORD *)v15 + 22);
      if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Info) )
      {
        v125[0] = &v106;
        v125[1] = 4LL;
        v122 = v99;
        EtwEventActivityIdControl(2u, &v122);
        EtwEventWriteStartScenario(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Info, 1u, (PEVENT_DATA_DESCRIPTOR)v125);
      }
    }
    else
    {
      *(_QWORD *)&v100.Data1 = 0x4DDF3C7D86432A0BLL;
      *(_QWORD *)v100.Data4 = 0x5D4890AA2F179CA8LL;
      v105 = *((_DWORD *)v15 + 22);
      if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Start) )
      {
        v124[0] = &v105;
        v124[1] = 4LL;
        ActivityId = v100;
        EtwEventActivityIdControl(2u, &ActivityId);
        EtwEventWriteStartScenario(
          g_TraceRegHandle,
          &WLDiagEvt_UserBootScenario_Start,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v124);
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 138LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
    }
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnLogonPre_Start) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnLogonPre_Start, 0, 0LL);
    ThemesOnLogon(0LL);
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnLogonPre_Stop) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnLogonPre_Stop, 0, 0LL);
  }
  if ( !RevertToSelf() )
  {
    v50 = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids, v50);
    }
  }
  v16 = v3[3];
  if ( (unsigned __int8)IsWinLogonExtPresent() )
  {
    String = AllocAndLoadString(0x3F1u, v16);
    v18 = String;
    if ( String )
    {
      WlDisplayStatus(String, 4LL, 32LL);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v18);
    }
  }
  v20 = v3[3];
  v10 = 0;
  v107 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)v20 + 17)) )
    goto LABEL_42;
  v51 = GetLastError();
  v10 = v51;
  v107 = v51;
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids, v51);
LABEL_42:
    v14 = WPP_GLOBAL_Control;
  }
  dwMessageId = v10;
  if ( v10 )
  {
    if ( v14 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x1000) != 0 && *((_BYTE *)v14 + 25) >= 2u )
    {
      v47 = 142LL;
      v48 = v10;
      goto LABEL_149;
    }
  }
  else
  {
    v95 = 1;
    PreNotifyEnvironment = CUser::CreatePreNotifyEnvironment(v3[3], (unsigned __int16 **)&lpMem);
    v10 = PreNotifyEnvironment;
    dwMessageId = PreNotifyEnvironment;
    if ( !PreNotifyEnvironment )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 141LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
      }
      v21 = *v3;
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v3 + 16));
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v21 + 16));
      if ( !*((_QWORD *)v21 + 16) )
        SetLastError(0);
      UserData = (PEVENT_DATA_DESCRIPTOR)lpMem;
      dwMessageId = InternalNotifyExecute(*((_QWORD *)v21 + 16), 2LL, 0LL);
      if ( !dwMessageId )
        dwMessageId = g_dwCreateSessionRet;
      if ( !RevertToSelf() )
      {
        v52 = GetLastError();
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_53:
          v95 = 0;
          v23 = dwMessageId;
          if ( dwMessageId )
          {
            if ( dwMessageId != 1753 )
            {
              if ( v22 != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)v22 + 7) & 0x1000) != 0
                && *((_BYTE *)v22 + 25) >= 3u )
              {
                WPP_SF_D(*((_QWORD *)v22 + 2), 144LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, dwMessageId);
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
                  v55 = AllocAndLoadString(0x76Fu, v3[3]);
                  v117[0] = v55;
                  if ( v55 )
                  {
                    v56 = -1LL;
                    v57 = -1LL;
                    do
                      ++v57;
                    while ( v55[v57] );
                    v58 = -1LL;
                    do
                      ++v58;
                    while ( *(_WORD *)(FailedSubscriberName + 2 * v58) );
                    v59 = v57 + 1;
                    do
                      ++v56;
                    while ( v5[v56] );
                    v60 = (unsigned int)(v58 + v59 + v56);
                    v61 = v60;
                    v62 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v60);
                    v63 = v62;
                    if ( v62 )
                    {
                      v64 = hMem;
                      if ( (int)StringCchPrintfW(v62, v61, v55, FailedSubscriberName, hMem, UserData) < 0 )
                        *v63 = 0;
                      LocalFree(v64);
                      v5 = v63;
                      hMem = v63;
                    }
                    else
                    {
                      v5 = (unsigned __int16 *)hMem;
                    }
                    UHHeapFree(v117);
                  }
                }
                v65 = AllocAndLoadString(0x3E8u, v3[3]);
                v102 = v65;
                IsBoundToConsole = CSession::IsBoundToConsole(v3[2]);
                v67 = 30000;
                if ( IsBoundToConsole )
                  v67 = 120000;
                ToSetTimeout(v67);
                v68 = (const unsigned __int16 *)&pPassword;
                if ( v65 )
                  v68 = v65;
                WlDisplayMessage(v68, v5, 0, &v108);
                ToResetTimeout();
                if ( v65 )
                  UHHeapFree(&v102);
                LocalFree(v5);
                v5 = 0LL;
                hMem = 0LL;
              }
              goto LABEL_125;
            }
            v69 = *((_DWORD *)v3[3] + 36);
            if ( v22 != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)v22 + 7) & 0x1000) != 0
              && *((_BYTE *)v22 + 25) >= 3u )
            {
              WPP_SF_(*((_QWORD *)v22 + 2), 143LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
            }
            v5 = AllocAndLoadString((unsigned int)(v69 != 0) + 1900, v3[3]);
            hMem = v5;
            v70 = CGlobalStore::GetNotifyConfig(*v3, 0, 0LL);
            v71 = GetFailedSubscriberName(v70);
            v72 = v71;
            if ( v5 )
            {
              if ( v71 )
              {
                v73 = -1LL;
                v74 = -1LL;
                do
                  ++v74;
                while ( *(_WORD *)(v72 + 2 * v74) );
                do
                  ++v73;
                while ( v5[v73] );
                v75 = (unsigned int)(v74 + 1 + v73);
                v76 = v75;
                v77 = (unsigned __int16 *)WLAlloc(2 * v75);
                v78 = v77;
                if ( v77 )
                {
                  StringCchPrintfW(v77, v76, (const unsigned __int16 *)hMem, v72);
                  UHHeapFree(&hMem);
                  v5 = v78;
                  hMem = v78;
                }
                else
                {
                  v5 = (unsigned __int16 *)hMem;
                }
              }
              if ( v69 )
              {
                v98 = 1;
              }
              else
              {
                v4 = AllocAndLoadString(0x3E8u, v3[3]);
                v102 = v4;
                v79 = CSession::IsBoundToConsole(v3[2]);
                v80 = 30000;
                if ( v79 )
                  v80 = 120000;
                ToSetTimeout(v80);
                v81 = (const unsigned __int16 *)&pPassword;
                if ( v4 )
                  v81 = v4;
                WlDisplayMessage(v81, v5, 0x10u, &v108);
                ToResetTimeout();
                UHHeapFree(&hMem);
                v5 = (unsigned __int16 *)hMem;
              }
              if ( v4 )
                UHHeapFree(&v102);
            }
            if ( !v69 )
              goto LABEL_125;
          }
          v24 = *v3;
          if ( !*((_QWORD *)*v3 + 33)
            && hProvider > 5u
            && (qword_14008B1B0 & 0x200000000002LL) != 0
            && (qword_14008B1B8 & 0x200000000002LL) == qword_14008B1B8 )
          {
            v109 = *(_DWORD *)(*((_QWORD *)v24 + 32) + 88LL);
            v162 = &v109;
            v163 = 4LL;
            v117[1] = 59LL;
            v164 = "Tried to get WinLogonActivity Activity when there was none.";
            v165 = 60LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_140078AA6, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v161);
          }
          v25 = *((_QWORD *)v24 + 33);
          if ( v25 && hProvider > 5u )
          {
            v110 = *((_DWORD *)v3[2] + 22);
            v137 = &v110;
            v138 = 4LL;
            p_dwMessageId = &dwMessageId;
            v140 = 4LL;
            *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_140078D22 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
            *(_DWORD *)&EventDescriptor.Level = 5;
            EventDescriptor.Keyword = 0LL;
            v131 = EventInformation;
            v132 = *(unsigned __int16 *)EventInformation;
            v133 = 2;
            v134 = &unk_140078D2D;
            v135 = 65;
            v136 = 1;
            EtwEventWriteTransfer(
              RegHandle,
              &EventDescriptor,
              (LPCGUID)(v25 + 8),
              0LL,
              4u,
              (PEVENT_DATA_DESCRIPTOR)&v131);
            v8 = Sid;
          }
          v26 = v3[3];
          if ( (unsigned __int8)IsWinLogonExtPresent() )
          {
            v27 = AllocAndLoadString(0x3F1u, v26);
            v28 = v27;
            if ( v27 )
            {
              WlDisplayStatus(v27, 4LL, 32LL);
              v29 = GetProcessHeap();
              HeapFree(v29, 0, v28);
            }
          }
          v30 = v3[3];
          v31 = 0;
          v111 = 0;
          if ( !ImpersonateLoggedOnUser(*((HANDLE *)v30 + 17)) )
          {
            v82 = GetLastError();
            v31 = v82;
            v111 = v82;
            v32 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
LABEL_63:
              dwMessageId = v31;
              if ( !v31 )
              {
                v95 = 1;
                if ( v32 != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)v32 + 7) & 0x1000) != 0
                  && *((_BYTE *)v32 + 25) >= 5u )
                {
                  WPP_SF_(*((_QWORD *)v32 + 2), 145LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
                }
                if ( (unsigned __int8)IsLoadLocalFontsPresent() )
                {
                  v33 = v3[3];
                  v116[0] = *((_DWORD *)v33 + 32);
                  v116[1] = *((_DWORD *)v33 + 33);
                  v34 = RtlLengthSid(v8);
                  SetWindowStationUser(*((_QWORD *)v3[2] + 12), v116, v8, v34);
                }
                v35 = 1;
                v96 = 1;
                v36 = v3[2];
                if ( RtlGetActiveConsoleId() == *((_DWORD *)v36 + 22) )
                {
                  v93[0] = 0;
                  if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent()
                    && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v93) )
                  {
                    if ( v93[0] )
                    {
                      v35 = 5;
                      v96 = 5;
                    }
                  }
                  else
                  {
                    v93[0] = 0;
                  }
                }
                else
                {
                  v35 = 5;
                  v96 = 5;
                }
                if ( (unsigned __int8)IsLoadLocalFontsPresent() )
                {
                  v112 = v35;
                  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start) )
                  {
                    v127[0] = &v112;
                    v127[1] = 4LL;
                    EtwEventWrite(
                      g_TraceRegHandle,
                      &WLEvt_UpdatePerUserSystemParameters_Start,
                      1u,
                      (PEVENT_DATA_DESCRIPTOR)v127);
                  }
                  if ( !(unsigned int)UpdatePerUserSystemParameters(v35)
                    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      146LL,
                      &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
                  }
                  v114 = v35;
                  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop) )
                  {
                    v126[0] = &v114;
                    v126[1] = 4LL;
                    EtwEventWrite(
                      g_TraceRegHandle,
                      &WLEvt_UpdatePerUserSystemParameters_Stop,
                      1u,
                      (PEVENT_DATA_DESCRIPTOR)v126);
                  }
                }
                if ( (unsigned __int8)IsThemesOnLogoffPresent() )
                {
                  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                  {
                    WPP_SF_(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      147LL,
                      &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
                  }
                  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnLogonPost_Start) )
                    EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnLogonPost_Start, 0, 0LL);
                  ThemesOnLogon(1LL);
                  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnLogonPost_Stop) )
                    EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnLogonPost_Stop, 0, 0LL);
                }
                v37 = CUser::OpenHKeyCurrentUser(v3[3]);
                v10 = v37;
                dwMessageId = v37;
                if ( v37 )
                {
                  v14 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                    || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                  {
                    goto LABEL_297;
                  }
                  v83 = 148LL;
                  goto LABEL_248;
                }
                ThreadUILanguage = 0;
                if ( (unsigned __int8)IsWinLogonExtPresent() )
                  ThreadUILanguage = GetThreadUILanguage();
                if ( !RevertToSelf() )
                {
                  v84 = GetLastError();
                  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      20LL,
                      &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids,
                      v84);
                  }
                }
                v95 = 0;
                if ( (unsigned __int8)IsWinLogonExtPresent() )
                  WluiNotifyUserIsLoggedOn(ThreadUILanguage);
              }
              if ( (unsigned int)CSession::QueryRemoteSessionType() != 8 )
              {
                if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
                {
                  v40 = UMgrInformUserLogon(*((_QWORD *)v3[3] + 17));
                  v41 = v40;
                  if ( (v40 & 0x1FFF0000) == 0x70000 )
                    v41 = (unsigned __int16)v40;
                  dwMessageId = v41;
                  if ( v25 && hProvider > 5u )
                  {
                    v113 = *((_DWORD *)v3[2] + 22);
                    v147 = &v113;
                    v148 = 4LL;
                    v149 = &dwMessageId;
                    v150 = 4LL;
                    *(_DWORD *)&v120.Id = ((unsigned int)&unk_140078CDC - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
                    *(_DWORD *)&v120.Level = 5;
                    v120.Keyword = 0LL;
                    v141 = EventInformation;
                    v142 = *(unsigned __int16 *)EventInformation;
                    v143 = 2;
                    v144 = &unk_140078CE7;
                    v145 = 58;
                    v146 = 1;
                    EtwEventWriteTransfer(RegHandle, &v120, (LPCGUID)(v25 + 8), 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v141);
                    v41 = dwMessageId;
                  }
                  if ( (_DWORD)v41 )
                  {
                    v39 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      WPP_SF_D(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        149LL,
                        &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
                        v41);
                    }
                    dwMessageId = 0;
                  }
                }
                v97 = 0;
                CMachine::RegQueryDWORD(
                  v39,
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                  L"EnableSiHostIntegration",
                  0,
                  &v97);
                if ( v97 )
                {
                  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
                  {
                    v37 = CSession::SubscribeForWnfNotifications(v3[2]);
                    v10 = v37;
                    dwMessageId = v37;
                    if ( v37 )
                    {
                      v14 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                      {
                        goto LABEL_297;
                      }
                      v83 = 150LL;
                      goto LABEL_248;
                    }
                    v42 = UMgrLaunchShellInfrastructureHost(*((_QWORD *)v3[3] + 15));
                    v43 = v42;
                    if ( (v42 & 0x1FFF0000) == 0x70000 )
                      v43 = (unsigned __int16)v42;
                    dwMessageId = v43;
                    if ( v25 && hProvider > 5u )
                    {
                      v115 = *((_DWORD *)v3[2] + 22);
                      v157 = &v115;
                      v158 = 4LL;
                      v159 = &dwMessageId;
                      v160 = 4LL;
                      *(_DWORD *)&v121.Id = ((unsigned int)&unk_140078C98 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
                      *(_DWORD *)&v121.Level = 5;
                      v121.Keyword = 0LL;
                      v151 = EventInformation;
                      v152 = *(unsigned __int16 *)EventInformation;
                      v153 = 2;
                      v154 = &unk_140078CA3;
                      v155 = 56;
                      v156 = 1;
                      EtwEventWriteTransfer(
                        RegHandle,
                        &v121,
                        (LPCGUID)(v25 + 8),
                        0LL,
                        4u,
                        (PEVENT_DATA_DESCRIPTOR)&v151);
                      v43 = dwMessageId;
                    }
                    if ( (_DWORD)v43 )
                    {
                      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                      {
                        WPP_SF_D(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          151LL,
                          &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
                          v43);
                      }
                      dwMessageId = 0;
                    }
                  }
                }
              }
              v44 = WlSecureDesktopiStartup(*((_QWORD *)v3[3] + 19));
              if ( v44 < 0 )
              {
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
                {
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    153LL,
                    &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
                    (unsigned int)v44);
                }
              }
              else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                     && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                     && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 152LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
              }
              v37 = CUser::ApplyLogonHoursRestrictions(v3[3]);
              v10 = v37;
              dwMessageId = v37;
              if ( !v37 )
              {
                if ( v98 )
                {
                  v85 = WlRemindersDisplay(7LL, hMem, 0LL);
                  dwMessageId = v85;
                  if ( v85
                    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      155LL,
                      &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
                      v85);
                  }
                  UHHeapFree(&hMem);
                  dwMessageId = 0;
                }
                if ( *((_DWORD *)v3[3] + 36) && (unsigned int)CMachine::IsAuditingLogFull(v45) )
                {
                  v86 = WlRemindersDisplay(2LL, 0LL, 0LL);
                  dwMessageId = v86;
                  if ( v86
                    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      156LL,
                      &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
                      v86);
                  }
                  dwMessageId = 0;
                }
                MachinePolicy = CMachine::GetMachinePolicy(v3[1], L"ReportControllerMissing", 0xFFFFFFFF);
                if ( !(unsigned int)CUser::ShouldReportCachedLogon(v3[3], MachinePolicy) )
                {
                  v5 = (unsigned __int16 *)hMem;
LABEL_125:
                  v10 = dwMessageId;
                  goto LABEL_298;
                }
                v87 = WlRemindersDisplay(6LL, 0LL, 0LL);
                dwMessageId = v87;
                if ( v87 )
                {
                  v14 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      157LL,
                      &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
                      v87);
                  }
                }
                v10 = 0;
                dwMessageId = 0;
                goto LABEL_297;
              }
              v14 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
LABEL_297:
                v5 = (unsigned __int16 *)hMem;
                goto LABEL_298;
              }
              v83 = 154LL;
LABEL_248:
              WPP_SF_D(*((_QWORD *)v14 + 2), v83, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v37);
              v10 = dwMessageId;
              goto LABEL_297;
            }
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids, v82);
          }
          v32 = WPP_GLOBAL_Control;
          goto LABEL_63;
        }
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids, v52);
      }
      v22 = WPP_GLOBAL_Control;
      goto LABEL_53;
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v47 = 140LL;
      goto LABEL_148;
    }
  }
LABEL_298:
  if ( v95 == 1 )
  {
    CUser::StopImpersonating(v14);
    v10 = dwMessageId;
  }
  v88 = lpMem;
  if ( lpMem )
  {
    v89 = GetProcessHeap();
    HeapFree(v89, 0, v88);
    v10 = dwMessageId;
  }
  if ( v5 )
  {
    UHHeapFree(&hMem);
    v10 = dwMessageId;
  }
  if ( v10 )
    return WlStateMachineSetSignal(1LL, 0LL);
  result = 13LL;
  if ( qword_140090060 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140090060);
  return result;
}
