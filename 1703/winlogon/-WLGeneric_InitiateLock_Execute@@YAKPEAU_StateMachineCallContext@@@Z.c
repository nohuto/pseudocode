/*
 * XREFs of ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001250
 * Callers:
 *     ?WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004C810 (-WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400019A0 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140001AB8 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?StopUserPresencePolling@CUser@@QEAAXXZ @ 0x140001B10 (-StopUserPresencePolling@CUser@@QEAAXXZ.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140002158 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?IsRemoteLuidLogon@CSession@@QEAAHXZ @ 0x14000225C (-IsRemoteLuidLogon@CSession@@QEAAHXZ.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAXPEAH@Z @ 0x140002398 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAXPEAH@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140002498 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?AsyncLogoffSupportSessionLocked@@YAXH@Z @ 0x14000252C (-AsyncLogoffSupportSessionLocked@@YAXH@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008360 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013EB0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiInformLogonUI @ 0x1400143C0 (WluiInformLogonUI.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018DB0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x14001BD6C (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BE30 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140027240 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140044278 (WPP_SF_DD.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140066CE8 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WluiReleaseUI @ 0x140071F70 (WluiReleaseUI.c)
 */

__int64 __fastcall WLGeneric_InitiateLock_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rsi
  unsigned int v2; // r13d
  ULONGLONG TickCount64; // rbx
  CSession *v4; // rcx
  void *v5; // rdx
  unsigned int v6; // r8d
  unsigned __int8 v7; // r9
  DWORD v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  DWORD LastError; // ebx
  CSession *v12; // rcx
  __int64 v13; // r13
  DWORD v14; // eax
  CUser *v15; // rcx
  CSession *v16; // rcx
  _RPC_ASYNC_STATE *v17; // rbx
  unsigned int v18; // ebx
  unsigned int v19; // eax
  unsigned int v20; // r8d
  char v21; // al
  unsigned __int32 v23; // eax
  DWORD v24; // [rsp+30h] [rbp-138h] BYREF
  bool v25; // [rsp+34h] [rbp-134h] BYREF
  bool v26; // [rsp+35h] [rbp-133h] BYREF
  bool v27; // [rsp+36h] [rbp-132h] BYREF
  int v28; // [rsp+38h] [rbp-130h] BYREF
  int v29; // [rsp+3Ch] [rbp-12Ch] BYREF
  unsigned int v30; // [rsp+40h] [rbp-128h]
  unsigned int v31; // [rsp+44h] [rbp-124h] BYREF
  DWORD v32; // [rsp+48h] [rbp-120h]
  tagLASTINPUTINFO plii; // [rsp+50h] [rbp-118h] BYREF
  ULONGLONG v34; // [rsp+58h] [rbp-110h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-108h] BYREF
  PRPC_ASYNC_STATE pAsync[4]; // [rsp+70h] [rbp-F8h]
  PVOID UserData; // [rsp+90h] [rbp-D8h] BYREF
  int v38; // [rsp+98h] [rbp-D0h]
  int v39; // [rsp+9Ch] [rbp-CCh]
  void *v40; // [rsp+A0h] [rbp-C8h]
  int v41; // [rsp+A8h] [rbp-C0h]
  int v42; // [rsp+ACh] [rbp-BCh]
  DWORD *v43; // [rsp+B0h] [rbp-B8h]
  __int64 v44; // [rsp+B8h] [rbp-B0h]
  bool *v45; // [rsp+C0h] [rbp-A8h]
  __int64 v46; // [rsp+C8h] [rbp-A0h]
  unsigned int *v47; // [rsp+D0h] [rbp-98h]
  __int64 v48; // [rsp+D8h] [rbp-90h]
  bool *v49; // [rsp+E0h] [rbp-88h]
  __int64 v50; // [rsp+E8h] [rbp-80h]
  bool *v51; // [rsp+F0h] [rbp-78h]
  __int64 v52; // [rsp+F8h] [rbp-70h]
  int *v53; // [rsp+100h] [rbp-68h]
  __int64 v54; // [rsp+108h] [rbp-60h]
  int *v55; // [rsp+110h] [rbp-58h]
  __int64 v56; // [rsp+118h] [rbp-50h]
  ULONGLONG *v57; // [rsp+120h] [rbp-48h]
  __int64 v58; // [rsp+128h] [rbp-40h]

  v24 = 0;
  v30 = 0;
  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  *(_OWORD *)pAsync = *(_OWORD *)((char *)a1 + 40);
  v2 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)pAsync, 8));
  *(_QWORD *)&EventDescriptor.Id = HIDWORD(_mm_srli_si128(*(__m128i *)pAsync, 8).m128i_u64[0]);
  v29 = 0;
  v28 = 0;
  v34 = 0LL;
  TickCount64 = GetTickCount64();
  plii = (tagLASTINPUTINFO)8LL;
  if ( GetLastInputInfo(&plii) )
    v34 = TickCount64 - plii.dwTime;
  if ( !v2 )
    v2 = 2;
  v31 = v2;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
  }
  if ( *(_DWORD *)(*((_QWORD *)v1 + 1) + 92LL) || !(unsigned int)CUser::IsLockWorkstationDisabled(*((CUser **)v1 + 3)) )
  {
    v4 = (CSession *)*((_QWORD *)v1 + 2);
    if ( *((_DWORD *)v4 + 37) != 3 )
    {
      if ( (unsigned int)CSession::IsRemoteLuidLogon(v4) && WinStationDisconnectWrapper(v1, v5, v6, v7) )
      {
        WlAccessibilitySwitchDesktop(v1, 2LL, 0LL, 0LL);
        v30 = 1;
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
          v16 = WPP_GLOBAL_Control;
        }
        v29 = 1;
        goto LABEL_68;
      }
      if ( g_fIgnoreLockEvent )
        g_fIgnoreLockEvent = 0;
      else
        WLEventWrite(&WLDiagEvt_Lock_Start);
      AsyncLogoffSupportSessionLocked(1);
      v8 = WluiInformLogonUI(7LL, 2LL, v2);
      v24 = v8;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_e35c1afae6f738d4042205c694e61578_Traceguids, v2, v8);
      }
      if ( *(_DWORD *)(*((_QWORD *)v1 + 2) + 144LL) != 2
        || !(unsigned int)IsSASRequired(v1) && (unsigned int)IsLockScreenDisabled(v1, 1)
        || (unsigned int)CSession::GetLockScreenDesktop(v9, v1, 0LL) != 2 )
      {
        WlDisplayStatusByResourceId(1006LL, 2LL, 16LL, *((_QWORD *)v1 + 3));
      }
      WlAccessibilitySwitchDesktop(v1, 0LL, 0LL, 0LL);
      v10 = *((_QWORD *)v1 + 3);
      LastError = 0;
      v32 = 0;
      if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v10 + 136)) )
      {
        LastError = GetLastError();
        v32 = LastError;
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_21:
          v24 = LastError;
          if ( LastError )
          {
            if ( v12 == (CSession *)&WPP_GLOBAL_Control
              || (*((_DWORD *)v12 + 7) & 0x4000) == 0
              || *((_BYTE *)v12 + 25) < 2u )
            {
              goto LABEL_29;
            }
            WPP_SF_D(*((_QWORD *)v12 + 2), 30LL, &WPP_e35c1afae6f738d4042205c694e61578_Traceguids, LastError);
          }
          else
          {
            if ( v12 != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)v12 + 7) & 0x4000) != 0
              && *((_BYTE *)v12 + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)v12 + 2), 28LL, &WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
            }
            v13 = *(_QWORD *)v1;
            RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v1 + 16LL));
            RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v13 + 16));
            if ( !*(_QWORD *)(v13 + 128) )
              SetLastError(0);
            v14 = InternalNotifyExecute(*(_QWORD *)(v13 + 128), 4LL, 0LL);
            v24 = v14;
            if ( v14 )
            {
              v15 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  29LL,
                  &WPP_e35c1afae6f738d4042205c694e61578_Traceguids,
                  v14);
              }
              v24 = 0;
            }
            CUser::StopImpersonating(v15);
            v2 = v31;
          }
          v12 = WPP_GLOBAL_Control;
LABEL_29:
          if ( v12 != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v12 + 7) & 0x4000) != 0
            && *((_BYTE *)v12 + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)v12 + 2), 31LL, &WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
          }
          CUser::StopUserPresencePolling(*((CUser **)v1 + 3));
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
          }
          NotifyPowerMgmt(1u);
          v16 = WPP_GLOBAL_Control;
          goto LABEL_68;
        }
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, LastError);
      }
      v12 = WPP_GLOBAL_Control;
      goto LABEL_21;
    }
  }
  WlAccessibilitySwitchDesktop(v1, 2LL, 0LL, 0LL);
  WluiReleaseUI();
  v30 = 1;
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
    v16 = WPP_GLOBAL_Control;
  }
  v28 = 1;
LABEL_68:
  v17 = pAsync[0];
  if ( pAsync[0] )
  {
    if ( v16 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 0x40) != 0 && *((_BYTE *)v16 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v16 + 2), 33LL, &WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
    v23 = RpcAsyncCompleteCall(v17, 0LL);
    v24 = v23;
    if ( v23
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_e35c1afae6f738d4042205c694e61578_Traceguids, v23);
    }
  }
  v18 = v30;
  if ( !v30 )
  {
    v19 = ReportAuditingLog(v1, 0x12C0u);
    v24 = v19;
    if ( v19 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_e35c1afae6f738d4042205c694e61578_Traceguids, v19);
      }
    }
  }
  *(_DWORD *)(*((_QWORD *)v1 + 1) + 92LL) = 0;
  v20 = WlStateMachineSetSignal(v18, 0LL);
  v24 = v20;
  if ( hProvider > 4u )
  {
    if ( (qword_1400921D0 & 0x400000000000LL) == 0 || (v21 = 1, (qword_1400921D8 & 0x400000000000LL) != qword_1400921D8) )
      v21 = 0;
    if ( v21 )
    {
      v43 = &v24;
      v44 = 4LL;
      v25 = v18 == 0;
      v45 = &v25;
      v46 = 1LL;
      v31 = *(_DWORD *)(*((_QWORD *)v1 + 2) + 88LL);
      v47 = &v31;
      v48 = 4LL;
      v26 = v28 != 0;
      v49 = &v26;
      v50 = 1LL;
      v27 = v29 != 0;
      v51 = &v27;
      v52 = 1LL;
      v29 = v2;
      v53 = &v29;
      v54 = 4LL;
      v28 = *(_DWORD *)&EventDescriptor.Id;
      v55 = &v28;
      v56 = 4LL;
      v57 = &v34;
      v58 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_14007EBE7 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      *(_DWORD *)&EventDescriptor.Level = 4;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData = EventInformation;
      v38 = *(unsigned __int16 *)EventInformation;
      v39 = 2;
      v40 = &unk_14007EBF2;
      v41 = 129;
      v42 = 1;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)&UserData);
      return v24;
    }
  }
  return v20;
}
