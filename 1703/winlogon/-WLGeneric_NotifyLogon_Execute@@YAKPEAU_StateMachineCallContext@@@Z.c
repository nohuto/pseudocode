/*
 * XREFs of ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014510
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140002478 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140003180 (-ToResetTimeout@@YAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000B820 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000B910 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x14000BAFC (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140012008 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x1400131AC (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x140015F40 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140016380 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018DB0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BE30 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14001C440 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x14001CCE0 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 *     ?OpenHKeyCurrentUser@CUser@@QEAAKXZ @ 0x14001D338 (-OpenHKeyCurrentUser@CUser@@QEAAKXZ.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14001D368 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x14001D7CC (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140020F00 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WlSecureDesktoppRpcServerInit @ 0x140022BE4 (WlSecureDesktoppRpcServerInit.c)
 *     AddUserToWinsta @ 0x1400230E0 (AddUserToWinsta.c)
 *     SignalManagerSetSignal @ 0x140026360 (SignalManagerSetSignal.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400274E0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     WluiNotifyUserIsLoggedOn @ 0x140028704 (WluiNotifyUserIsLoggedOn.c)
 *     WlSecureDesktoppAllocateTimeoutTimer @ 0x14002896C (WlSecureDesktoppAllocateTimeoutTimer.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140029518 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x14002AA6C (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x14002C104 (IsThemesOnLogoffPresent.c)
 *     IsWinLogonExtPresent @ 0x14002C154 (IsWinLogonExtPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x14002C644 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14002C7B4 (IsLoadLocalFontsPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002CB70 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002CCA4 (IsWinStationGetAllUserSessionsPresent.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x140038FC8 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14004CE50 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x140066454 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140066B98 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     GetFailedSubscriberName @ 0x14006AD90 (GetFailedSubscriberName.c)
 */

__int64 __fastcall WLGeneric_NotifyLogon_Execute(struct _StateMachineCallContext *a1)
{
  CSession *v2; // rcx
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
  CSession *v14; // rcx
  CGlobalStore *v15; // rax
  struct CUser *v16; // rdi
  unsigned __int16 *String; // rax
  unsigned __int16 *v18; // rdi
  HANDLE ProcessHeap; // rax
  CGlobalStore *v20; // rcx
  CGlobalStore *v21; // rsi
  CSession *v22; // r10
  DWORD v23; // ecx
  __int64 GlobalTraceLoggingActivity; // rax
  __int64 v25; // r15
  struct CUser *v26; // rdi
  unsigned __int16 *v27; // rax
  unsigned __int16 *v28; // rdi
  HANDLE v29; // rax
  CGlobalStore *v30; // rcx
  DWORD v31; // edi
  CSession *v32; // rcx
  CGlobalStore *v33; // rcx
  ULONG v34; // eax
  unsigned int v35; // esi
  CGlobalStore *v36; // rdi
  DWORD v37; // eax
  LANGID ThreadUILanguage; // di
  CMachine *v39; // rcx
  unsigned int v40; // eax
  __int64 v41; // r9
  CGlobalStore *v42; // rdi
  int v43; // eax
  unsigned int v44; // eax
  __int64 v45; // r9
  void *v46; // r15
  char v47; // si
  char v48; // r14
  NTSTATUS TimeoutTimer; // edi
  RPC_STATUS v50; // eax
  CMachine *v51; // rcx
  unsigned int MachinePolicy; // eax
  __int64 v53; // rdx
  __int64 v54; // r9
  DWORD LastError; // eax
  DWORD v56; // eax
  DWORD v57; // eax
  DWORD v58; // eax
  void *NotifyConfig; // rax
  __int64 FailedSubscriberName; // r14
  const unsigned __int16 *v61; // rsi
  __int64 v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rdx
  int v65; // ecx
  __int64 v66; // rax
  unsigned int v67; // r15d
  unsigned __int16 *v68; // rax
  unsigned __int16 *v69; // rdi
  HLOCAL v70; // r12
  unsigned __int16 *v71; // rdi
  BOOL IsBoundToConsole; // eax
  __int64 v73; // rcx
  const unsigned __int16 *v74; // rcx
  int v75; // r12d
  void *v76; // rax
  __int64 v77; // rax
  __int64 v78; // rsi
  __int64 v79; // rax
  __int64 v80; // rcx
  __int64 v81; // rax
  unsigned int v82; // r15d
  unsigned __int16 *v83; // rax
  unsigned __int16 *v84; // rdi
  BOOL v85; // eax
  __int64 v86; // rcx
  const unsigned __int16 *v87; // rcx
  DWORD v88; // eax
  __int64 v89; // rdx
  DWORD v90; // eax
  DWORD v91; // eax
  DWORD v92; // eax
  DWORD v93; // eax
  void *v94; // rbx
  HANDLE v95; // rax
  __int64 result; // rax
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-360h]
  DWORD dwMessageId; // [rsp+40h] [rbp-348h] BYREF
  _BYTE v99[4]; // [rsp+44h] [rbp-344h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-340h] BYREF
  char v101; // [rsp+50h] [rbp-338h]
  char v102; // [rsp+51h] [rbp-337h]
  int v103; // [rsp+54h] [rbp-334h]
  int v104; // [rsp+58h] [rbp-330h]
  unsigned int v105; // [rsp+5Ch] [rbp-32Ch] BYREF
  ULONG ChangeStamp; // [rsp+60h] [rbp-328h] BYREF
  int v107; // [rsp+64h] [rbp-324h]
  GUID v108; // [rsp+70h] [rbp-318h]
  LPVOID lpMem; // [rsp+80h] [rbp-308h] BYREF
  GUID v110; // [rsp+90h] [rbp-2F8h]
  unsigned __int16 *v111; // [rsp+A0h] [rbp-2E8h] BYREF
  int v112; // [rsp+A8h] [rbp-2E0h] BYREF
  DWORD v113; // [rsp+B0h] [rbp-2D8h]
  int v114; // [rsp+B8h] [rbp-2D0h] BYREF
  int v115; // [rsp+C0h] [rbp-2C8h] BYREF
  DWORD v116; // [rsp+C8h] [rbp-2C0h]
  unsigned int v117; // [rsp+CCh] [rbp-2BCh] BYREF
  int v118; // [rsp+D0h] [rbp-2B8h] BYREF
  DWORD v119; // [rsp+D4h] [rbp-2B4h]
  unsigned int v120; // [rsp+D8h] [rbp-2B0h] BYREF
  int v121; // [rsp+E0h] [rbp-2A8h] BYREF
  int v122; // [rsp+E4h] [rbp-2A4h] BYREF
  unsigned int v123; // [rsp+E8h] [rbp-2A0h] BYREF
  _DWORD v124[2]; // [rsp+F0h] [rbp-298h] BYREF
  const unsigned __int16 *v125; // [rsp+F8h] [rbp-290h] BYREF
  PSID Sid; // [rsp+100h] [rbp-288h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+108h] [rbp-280h] BYREF
  EVENT_DESCRIPTOR v128; // [rsp+118h] [rbp-270h] BYREF
  EVENT_DESCRIPTOR v129; // [rsp+128h] [rbp-260h] BYREF
  __int128 v130; // [rsp+138h] [rbp-250h]
  __int64 v131; // [rsp+148h] [rbp-240h]
  __int128 v132; // [rsp+150h] [rbp-238h]
  __int64 v133; // [rsp+160h] [rbp-228h]
  __int128 v134; // [rsp+170h] [rbp-218h] BYREF
  __int64 v135; // [rsp+180h] [rbp-208h]
  __int128 v136; // [rsp+190h] [rbp-1F8h] BYREF
  __int64 v137; // [rsp+1A0h] [rbp-1E8h]
  GUID ActivityId; // [rsp+1B0h] [rbp-1D8h] BYREF
  GUID v139; // [rsp+1C0h] [rbp-1C8h] BYREF
  _QWORD v140[3]; // [rsp+1D0h] [rbp-1B8h] BYREF
  _QWORD v141[3]; // [rsp+1E8h] [rbp-1A0h] BYREF
  _QWORD v142[3]; // [rsp+200h] [rbp-188h] BYREF
  _QWORD v143[3]; // [rsp+218h] [rbp-170h] BYREF
  _QWORD v144[3]; // [rsp+230h] [rbp-158h] BYREF
  DWORD v145; // [rsp+248h] [rbp-140h]
  int v146; // [rsp+24Ch] [rbp-13Ch]
  PVOID v147; // [rsp+260h] [rbp-128h] BYREF
  int v148; // [rsp+268h] [rbp-120h]
  int v149; // [rsp+26Ch] [rbp-11Ch]
  void *v150; // [rsp+270h] [rbp-118h]
  int v151; // [rsp+278h] [rbp-110h]
  int v152; // [rsp+27Ch] [rbp-10Ch]
  int *v153; // [rsp+280h] [rbp-108h]
  __int64 v154; // [rsp+288h] [rbp-100h]
  DWORD *p_dwMessageId; // [rsp+290h] [rbp-F8h]
  __int64 v156; // [rsp+298h] [rbp-F0h]
  PVOID v157; // [rsp+2B0h] [rbp-D8h] BYREF
  int v158; // [rsp+2B8h] [rbp-D0h]
  int v159; // [rsp+2BCh] [rbp-CCh]
  void *v160; // [rsp+2C0h] [rbp-C8h]
  int v161; // [rsp+2C8h] [rbp-C0h]
  int v162; // [rsp+2CCh] [rbp-BCh]
  int *v163; // [rsp+2D0h] [rbp-B8h]
  __int64 v164; // [rsp+2D8h] [rbp-B0h]
  DWORD *v165; // [rsp+2E0h] [rbp-A8h]
  __int64 v166; // [rsp+2E8h] [rbp-A0h]
  PVOID v167; // [rsp+300h] [rbp-88h] BYREF
  int v168; // [rsp+308h] [rbp-80h]
  int v169; // [rsp+30Ch] [rbp-7Ch]
  void *v170; // [rsp+310h] [rbp-78h]
  int v171; // [rsp+318h] [rbp-70h]
  int v172; // [rsp+31Ch] [rbp-6Ch]
  int *v173; // [rsp+320h] [rbp-68h]
  __int64 v174; // [rsp+328h] [rbp-60h]
  DWORD *v175; // [rsp+330h] [rbp-58h]
  __int64 v176; // [rsp+338h] [rbp-50h]

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 134LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  dwMessageId = 0;
  v103 = 0;
  lpMem = 0LL;
  v4 = 0LL;
  v111 = 0LL;
  v5 = 0LL;
  hMem = 0LL;
  v107 = 0;
  v6 = v3[2];
  v7 = *((unsigned int *)v6 + 22);
  dword_140094520 = *((_DWORD *)v6 + 22);
  if ( v2 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
    WPP_SF_D(*((_QWORD *)v2 + 2), 69LL, &WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids, v7);
  qword_140097440 = (__int64)&dword_140094520;
  qword_140097438 = WinSqmStartSession(&dword_140094520, 984068LL, 0LL);
  v8 = (PSID)*((_QWORD *)v3[3] + 15);
  Sid = v8;
  if ( (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    PreNotifyEnvironment = AddUserToWinsta(
                             *((_QWORD *)v3[2] + 12),
                             *((_QWORD *)v3[2] + 13),
                             v8,
                             *((_QWORD *)v3[3] + 20));
    v10 = PreNotifyEnvironment;
    dwMessageId = PreNotifyEnvironment;
    if ( PreNotifyEnvironment )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_303;
      }
      v53 = 135LL;
LABEL_140:
      v54 = PreNotifyEnvironment;
LABEL_141:
      WPP_SF_D(*((_QWORD *)v14 + 2), v53, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v54);
      goto LABEL_130;
    }
    v11 = (void *)*((_QWORD *)v3[3] + 20);
    v112 = *((_DWORD *)v3[2] + 22);
    if ( v11 && g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WinSqmUserLogin) )
    {
      v144[0] = &v112;
      v144[1] = 4LL;
      LengthSid = GetLengthSid(v11);
      v144[2] = v11;
      v145 = LengthSid;
      v146 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_WinSqmUserLogin, 2u, (PEVENT_DATA_DESCRIPTOR)v144);
    }
  }
  if ( (unsigned __int8)IsSetUserObjectSecurityPresent() )
  {
    PreNotifyEnvironment = CSession::SetUserDesktopSecurity((__int64)v3[2], 2);
    v10 = PreNotifyEnvironment;
    dwMessageId = PreNotifyEnvironment;
    if ( PreNotifyEnvironment )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_303;
      }
      v53 = 136LL;
      goto LABEL_140;
    }
  }
  PreNotifyEnvironment = CUser::AddUserToBNO(v3[3], *((_DWORD *)v3[2] + 22));
  v10 = PreNotifyEnvironment;
  dwMessageId = PreNotifyEnvironment;
  if ( PreNotifyEnvironment )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_303;
    }
    v53 = 137LL;
    goto LABEL_140;
  }
  if ( (unsigned __int8)IsLoadLocalFontsPresent() && (unsigned __int8)IsLoadLocalFontsPresent() )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 138LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
    }
    UnlockWindowStation(*((_QWORD *)v3[2] + 12));
    LockWindowStation(*((_QWORD *)v3[2] + 12));
  }
  v13 = v3[3];
  v10 = 0;
  v113 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)v13 + 17)) )
    goto LABEL_20;
  LastError = GetLastError();
  v10 = LastError;
  v113 = LastError;
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, LastError);
LABEL_20:
    v14 = WPP_GLOBAL_Control;
  }
  dwMessageId = v10;
  if ( v10 )
  {
    if ( v14 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x1000) != 0 && *((_BYTE *)v14 + 25) >= 2u )
    {
      v53 = 140LL;
      v54 = v10;
      goto LABEL_141;
    }
    goto LABEL_303;
  }
  if ( g_TraceRegHandle )
  {
    v15 = v3[2];
    if ( !*((_DWORD *)v15 + 43) || (g_Diagnostics_Status & 2) != 0 )
    {
      *(_QWORD *)&v108.Data1 = 0x42AA04299F41811ALL;
      *(_QWORD *)v108.Data4 = 0x1F4168D9D4CFB781LL;
      v115 = *((_DWORD *)v15 + 22);
      if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Info) )
      {
        v143[0] = &v115;
        v143[1] = 4LL;
        v139 = v108;
        EtwEventActivityIdControl(2u, &v139);
        EtwEventWriteStartScenario(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Info, 1u, (PEVENT_DATA_DESCRIPTOR)v143);
      }
    }
    else
    {
      *(_QWORD *)&v110.Data1 = 0x4DDF3C7D86432A0BLL;
      *(_QWORD *)v110.Data4 = 0x5D4890AA2F179CA8LL;
      v114 = *((_DWORD *)v15 + 22);
      if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_UserBootScenario_Start) )
      {
        v140[0] = &v114;
        v140[1] = 4LL;
        ActivityId = v110;
        EtwEventActivityIdControl(2u, &ActivityId);
        EtwEventWriteStartScenario(
          g_TraceRegHandle,
          &WLDiagEvt_UserBootScenario_Start,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v140);
      }
      g_Diagnostics_Status |= 2u;
    }
  }
  if ( (unsigned __int8)IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 139LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
    }
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnLogonPre_Start) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnLogonPre_Start, 0, 0LL);
    ThemesOnLogon(0LL);
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ThemesOnLogonPre_Stop) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_ThemesOnLogonPre_Stop, 0, 0LL);
  }
  if ( !RevertToSelf() )
  {
    v56 = GetLastError();
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, v56);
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
  v116 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)v20 + 17)) )
    goto LABEL_42;
  v57 = GetLastError();
  v10 = v57;
  v116 = v57;
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, v57);
LABEL_42:
    v14 = WPP_GLOBAL_Control;
  }
  dwMessageId = v10;
  if ( v10 )
  {
    if ( v14 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x1000) != 0 && *((_BYTE *)v14 + 25) >= 2u )
    {
      v53 = 143LL;
      v54 = v10;
      goto LABEL_141;
    }
  }
  else
  {
    v103 = 1;
    PreNotifyEnvironment = CUser::CreatePreNotifyEnvironment(v3[3], (unsigned __int16 **)&lpMem);
    v10 = PreNotifyEnvironment;
    dwMessageId = PreNotifyEnvironment;
    if ( !PreNotifyEnvironment )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 142LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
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
        v58 = GetLastError();
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_53:
          v103 = 0;
          v23 = dwMessageId;
          if ( dwMessageId )
          {
            if ( dwMessageId != 1753 )
            {
              if ( v22 != (CSession *)&WPP_GLOBAL_Control
                && (*((_DWORD *)v22 + 7) & 0x1000) != 0
                && *((_BYTE *)v22 + 25) >= 3u )
              {
                WPP_SF_D(*((_QWORD *)v22 + 2), 145LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, dwMessageId);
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
                  v61 = AllocAndLoadString(0x76Fu, v3[3]);
                  v125 = v61;
                  if ( v61 )
                  {
                    v62 = -1LL;
                    v63 = -1LL;
                    do
                      ++v63;
                    while ( v61[v63] );
                    v64 = -1LL;
                    do
                      ++v64;
                    while ( *(_WORD *)(FailedSubscriberName + 2 * v64) );
                    v65 = v63 + 1;
                    do
                      ++v62;
                    while ( v5[v62] );
                    v66 = (unsigned int)(v64 + v65 + v62);
                    v67 = v66;
                    v68 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v66);
                    v69 = v68;
                    if ( v68 )
                    {
                      v70 = hMem;
                      if ( (int)StringCchPrintfW(v68, v67, v61, FailedSubscriberName, hMem, UserData) < 0 )
                        *v69 = 0;
                      LocalFree(v70);
                      v5 = v69;
                      hMem = v69;
                    }
                    else
                    {
                      v5 = (unsigned __int16 *)hMem;
                    }
                    UHHeapFree(&v125);
                  }
                }
                v71 = AllocAndLoadString(0x3E8u, v3[3]);
                v111 = v71;
                v130 = 0uLL;
                v131 = 0LL;
                IsBoundToConsole = CSession::IsBoundToConsole(v3[2]);
                v73 = 30000LL;
                if ( IsBoundToConsole )
                  v73 = 120000LL;
                v134 = v130;
                v135 = v131;
                ToSetTimeout(v73, &v134);
                v74 = (const unsigned __int16 *)&pPassword;
                if ( v71 )
                  v74 = v71;
                WlDisplayMessage(v74, v5, 0, &v117);
                ToResetTimeout();
                if ( v71 )
                  UHHeapFree(&v111);
                LocalFree(v5);
                v5 = 0LL;
                hMem = 0LL;
              }
              goto LABEL_130;
            }
            v75 = *((_DWORD *)v3[3] + 38);
            if ( v22 != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)v22 + 7) & 0x1000) != 0
              && *((_BYTE *)v22 + 25) >= 3u )
            {
              WPP_SF_(*((_QWORD *)v22 + 2), 144LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
            }
            v5 = AllocAndLoadString((unsigned int)(v75 != 0) + 1900, v3[3]);
            hMem = v5;
            v76 = CGlobalStore::GetNotifyConfig(*v3, 0, 0LL);
            v77 = GetFailedSubscriberName(v76);
            v78 = v77;
            if ( v5 )
            {
              if ( v77 )
              {
                v79 = -1LL;
                v80 = -1LL;
                do
                  ++v80;
                while ( *(_WORD *)(v78 + 2 * v80) );
                do
                  ++v79;
                while ( v5[v79] );
                v81 = (unsigned int)(v80 + 1 + v79);
                v82 = v81;
                v83 = (unsigned __int16 *)WLAlloc(2 * v81);
                v84 = v83;
                if ( v83 )
                {
                  StringCchPrintfW(v83, v82, (const unsigned __int16 *)hMem, v78);
                  UHHeapFree(&hMem);
                  v5 = v84;
                  hMem = v84;
                }
                else
                {
                  v5 = (unsigned __int16 *)hMem;
                }
              }
              if ( v75 )
              {
                v107 = 1;
              }
              else
              {
                v4 = AllocAndLoadString(0x3E8u, v3[3]);
                v111 = v4;
                v132 = 0uLL;
                v133 = 0LL;
                v85 = CSession::IsBoundToConsole(v3[2]);
                v86 = 30000LL;
                if ( v85 )
                  v86 = 120000LL;
                v136 = v132;
                v137 = v133;
                ToSetTimeout(v86, &v136);
                v87 = (const unsigned __int16 *)&pPassword;
                if ( v4 )
                  v87 = v4;
                WlDisplayMessage(v87, v5, 0x10u, &v117);
                ToResetTimeout();
                UHHeapFree(&hMem);
                v5 = (unsigned __int16 *)hMem;
              }
              if ( v4 )
                UHHeapFree(&v111);
            }
            if ( !v75 )
              goto LABEL_130;
          }
          GlobalTraceLoggingActivity = CGlobalStore::GetGlobalTraceLoggingActivity(*v3);
          v25 = GlobalTraceLoggingActivity;
          if ( GlobalTraceLoggingActivity && hProvider > 5u )
          {
            v118 = *((_DWORD *)v3[2] + 22);
            v153 = &v118;
            v154 = 4LL;
            p_dwMessageId = &dwMessageId;
            v156 = 4LL;
            *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_14007EEF6 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
            *(_DWORD *)&EventDescriptor.Level = 5;
            EventDescriptor.Keyword = 0LL;
            v147 = EventInformation;
            v148 = *(unsigned __int16 *)EventInformation;
            v149 = 2;
            v150 = &unk_14007EF01;
            v151 = 65;
            v152 = 1;
            EtwEventWriteTransfer(
              RegHandle,
              &EventDescriptor,
              (LPCGUID)(GlobalTraceLoggingActivity + 8),
              0LL,
              4u,
              (PEVENT_DATA_DESCRIPTOR)&v147);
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
          v119 = 0;
          if ( !ImpersonateLoggedOnUser(*((HANDLE *)v30 + 17)) )
          {
            v88 = GetLastError();
            v31 = v88;
            v119 = v88;
            v32 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
LABEL_62:
              dwMessageId = v31;
              if ( !v31 )
              {
                v103 = 1;
                if ( v32 != (CSession *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)v32 + 7) & 0x1000) != 0
                  && *((_BYTE *)v32 + 25) >= 5u )
                {
                  WPP_SF_(*((_QWORD *)v32 + 2), 146LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
                }
                if ( (unsigned __int8)IsLoadLocalFontsPresent() )
                {
                  v33 = v3[3];
                  v124[0] = *((_DWORD *)v33 + 32);
                  v124[1] = *((_DWORD *)v33 + 33);
                  v34 = RtlLengthSid(v8);
                  SetWindowStationUser(*((_QWORD *)v3[2] + 12), v124, v8, v34);
                }
                v35 = 1;
                v104 = 1;
                v36 = v3[2];
                if ( RtlGetActiveConsoleId() == *((_DWORD *)v36 + 22) )
                {
                  v99[0] = 0;
                  if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent()
                    && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v99) )
                  {
                    if ( v99[0] )
                    {
                      v35 = 5;
                      v104 = 5;
                    }
                  }
                  else
                  {
                    v99[0] = 0;
                  }
                }
                else
                {
                  v35 = 5;
                  v104 = 5;
                }
                if ( (unsigned __int8)IsLoadLocalFontsPresent() )
                {
                  v120 = v35;
                  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Start) )
                  {
                    v141[0] = &v120;
                    v141[1] = 4LL;
                    EtwEventWrite(
                      g_TraceRegHandle,
                      &WLEvt_UpdatePerUserSystemParameters_Start,
                      1u,
                      (PEVENT_DATA_DESCRIPTOR)v141);
                  }
                  if ( !(unsigned int)UpdatePerUserSystemParameters(v35)
                    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      147LL,
                      &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
                  }
                  v123 = v35;
                  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_UpdatePerUserSystemParameters_Stop) )
                  {
                    v142[0] = &v123;
                    v142[1] = 4LL;
                    EtwEventWrite(
                      g_TraceRegHandle,
                      &WLEvt_UpdatePerUserSystemParameters_Stop,
                      1u,
                      (PEVENT_DATA_DESCRIPTOR)v142);
                  }
                }
                if ( (unsigned __int8)IsThemesOnLogoffPresent() )
                {
                  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                  {
                    WPP_SF_(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      148LL,
                      &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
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
                  if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
                    || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                  {
                    goto LABEL_302;
                  }
                  v89 = 149LL;
                  goto LABEL_245;
                }
                ThreadUILanguage = 0;
                if ( (unsigned __int8)IsWinLogonExtPresent() )
                  ThreadUILanguage = GetThreadUILanguage();
                if ( !RevertToSelf() )
                {
                  v90 = GetLastError();
                  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      22LL,
                      &WPP_474125fba7553ef067c25f7e05cca507_Traceguids,
                      v90);
                  }
                }
                v103 = 0;
                if ( (unsigned __int8)IsWinLogonExtPresent() )
                  WluiNotifyUserIsLoggedOn(ThreadUILanguage);
              }
              if ( (unsigned int)CSession::QueryRemoteSessionType((__int64)v32) != 8 )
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
                    v121 = *((_DWORD *)v3[2] + 22);
                    v163 = &v121;
                    v164 = 4LL;
                    v165 = &dwMessageId;
                    v166 = 4LL;
                    *(_DWORD *)&v128.Id = ((unsigned int)&unk_14007EEB0 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
                    *(_DWORD *)&v128.Level = 5;
                    v128.Keyword = 0LL;
                    v157 = EventInformation;
                    v158 = *(unsigned __int16 *)EventInformation;
                    v159 = 2;
                    v160 = &unk_14007EEBB;
                    v161 = 58;
                    v162 = 1;
                    EtwEventWriteTransfer(RegHandle, &v128, (LPCGUID)(v25 + 8), 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v157);
                    v41 = dwMessageId;
                  }
                  if ( (_DWORD)v41 )
                  {
                    v39 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      WPP_SF_D(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        150LL,
                        &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
                        v41);
                    }
                    dwMessageId = 0;
                  }
                }
                v105 = 0;
                CMachine::RegQueryDWORD(
                  v39,
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                  (const WCHAR *)L"EnableSiHostIntegration",
                  0,
                  (BYTE *)&v105);
                if ( v105 )
                {
                  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
                  {
                    v42 = v3[2];
                    ChangeStamp = 0;
                    v43 = RtlQueryWnfStateData(&ChangeStamp, WNF_UMGR_SIHOST_READY, OnWNFNotificationNoAction, 0LL, 0LL);
                    if ( v43 >= 0 )
                      v43 = RtlSubscribeWnfStateChangeNotification(
                              (PVOID *)v42 + 38,
                              WNF_UMGR_SIHOST_READY,
                              ChangeStamp,
                              OnWNFNotification,
                              (char *)v42 + 296,
                              0LL,
                              0,
                              0);
                    v37 = RtlNtStatusToDosError(v43);
                    v10 = v37;
                    dwMessageId = v37;
                    if ( v37 )
                    {
                      v14 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
                        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                      {
                        goto LABEL_302;
                      }
                      v89 = 151LL;
                      goto LABEL_245;
                    }
                    v44 = UMgrLaunchShellInfrastructureHost(*((_QWORD *)v3[3] + 15));
                    v45 = v44;
                    if ( (v44 & 0x1FFF0000) == 0x70000 )
                      v45 = (unsigned __int16)v44;
                    dwMessageId = v45;
                    if ( v25 && hProvider > 5u )
                    {
                      v122 = *((_DWORD *)v3[2] + 22);
                      v173 = &v122;
                      v174 = 4LL;
                      v175 = &dwMessageId;
                      v176 = 4LL;
                      *(_DWORD *)&v129.Id = ((unsigned int)&unk_14007EE6C - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
                      *(_DWORD *)&v129.Level = 5;
                      v129.Keyword = 0LL;
                      v167 = EventInformation;
                      v168 = *(unsigned __int16 *)EventInformation;
                      v169 = 2;
                      v170 = &unk_14007EE77;
                      v171 = 56;
                      v172 = 1;
                      EtwEventWriteTransfer(
                        RegHandle,
                        &v129,
                        (LPCGUID)(v25 + 8),
                        0LL,
                        4u,
                        (PEVENT_DATA_DESCRIPTOR)&v167);
                      v45 = dwMessageId;
                    }
                    if ( (_DWORD)v45 )
                    {
                      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                      {
                        WPP_SF_D(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          152LL,
                          &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
                          v45);
                      }
                      dwMessageId = 0;
                    }
                  }
                }
              }
              v46 = (void *)*((_QWORD *)v3[3] + 20);
              v47 = 0;
              v101 = 0;
              v48 = 0;
              v102 = 0;
              TimeoutTimer = RtlInitializeCriticalSection(&SecureDesktopRequestLock);
              if ( TimeoutTimer < 0 )
                goto LABEL_262;
              v47 = 1;
              v101 = 1;
              SecureDesktopPendingRequest = 0LL;
              TimeoutTimer = WlSecureDesktoppAllocateTimeoutTimer();
              if ( TimeoutTimer < 0
                || (v48 = 1,
                    v102 = 1,
                    SecureDesktopLoggedOnUserSid = v46,
                    v50 = WlSecureDesktoppRpcServerInit(),
                    TimeoutTimer = I_RpcMapWin32Status(v50),
                    TimeoutTimer < 0) )
              {
LABEL_262:
                if ( v47 )
                {
                  RtlDeleteCriticalSection(&SecureDesktopRequestLock);
                  memset_0(&SecureDesktopRequestLock, 0, sizeof(SecureDesktopRequestLock));
                }
                if ( v48 )
                  TpReleaseTimer(Timer);
              }
              else
              {
                SecureDesktopServerIsStarted = 1;
                TimeoutTimer = 0;
              }
              if ( TimeoutTimer < 0 )
              {
                if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
                {
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    154LL,
                    &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
                    (unsigned int)TimeoutTimer);
                }
              }
              else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                     && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                     && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 153LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
              }
              v37 = CUser::ApplyLogonHoursRestrictions(v3[3]);
              v10 = v37;
              dwMessageId = v37;
              if ( !v37 )
              {
                if ( v107 )
                {
                  v91 = WlRemindersDisplay(7LL, hMem, 0LL);
                  dwMessageId = v91;
                  if ( v91
                    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      156LL,
                      &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
                      v91);
                  }
                  UHHeapFree(&hMem);
                  dwMessageId = 0;
                }
                if ( *((_DWORD *)v3[3] + 38) && CMachine::IsAuditingLogFull(v51) )
                {
                  v92 = WlRemindersDisplay(2LL, 0LL, 0LL);
                  dwMessageId = v92;
                  if ( v92
                    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      157LL,
                      &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
                      v92);
                  }
                  dwMessageId = 0;
                }
                MachinePolicy = CMachine::GetMachinePolicy(v3[1], L"ReportControllerMissing", 0xFFFFFFFF);
                if ( !(unsigned int)CUser::ShouldReportCachedLogon(v3[3], MachinePolicy) )
                {
                  v5 = (unsigned __int16 *)hMem;
LABEL_130:
                  v10 = dwMessageId;
                  goto LABEL_303;
                }
                v93 = WlRemindersDisplay(6LL, 0LL, 0LL);
                dwMessageId = v93;
                if ( v93 )
                {
                  v14 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      158LL,
                      &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
                      v93);
                  }
                }
                v10 = 0;
                dwMessageId = 0;
                goto LABEL_302;
              }
              v14 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
LABEL_302:
                v5 = (unsigned __int16 *)hMem;
                goto LABEL_303;
              }
              v89 = 155LL;
LABEL_245:
              WPP_SF_D(*((_QWORD *)v14 + 2), v89, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v37);
              v10 = dwMessageId;
              goto LABEL_302;
            }
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, v88);
          }
          v32 = WPP_GLOBAL_Control;
          goto LABEL_62;
        }
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, v58);
      }
      v22 = WPP_GLOBAL_Control;
      goto LABEL_53;
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v53 = 141LL;
      goto LABEL_140;
    }
  }
LABEL_303:
  if ( v103 == 1 )
  {
    CUser::StopImpersonating(v14);
    v10 = dwMessageId;
  }
  v94 = lpMem;
  if ( lpMem )
  {
    v95 = GetProcessHeap();
    HeapFree(v95, 0, v94);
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
  if ( qword_140097430 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140097430);
  return result;
}
