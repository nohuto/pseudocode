/*
 * XREFs of ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140010940
 * Callers:
 *     StateMachineRun @ 0x140010ED0 (StateMachineRun.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016820 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140002478 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008360 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WluiiDestroySharedEvents@@YAXXZ @ 0x140010DE4 (-WluiiDestroySharedEvents@@YAXXZ.c)
 *     WluiFinishOperation @ 0x140010E24 (WluiFinishOperation.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012BA0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x140014164 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     ??3@YAXPEAX@Z @ 0x14002AE0C (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14002C154 (IsWinLogonExtPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14002C7B4 (IsLoadLocalFontsPresent.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKKKHHHK@Z @ 0x140038E68 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKKKHHHK@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     _TlgKeywordOn @ 0x14003C2F0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14003C314 (_TlgWrite.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x14003D6CC (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     _TlgCreateSz @ 0x14003DA50 (_TlgCreateSz.c)
 *     WPP_SF_s @ 0x140044328 (WPP_SF_s_ea_140044328.c)
 *     WPP_SF_lll @ 0x14004BC94 (WPP_SF_lll.c)
 */

void __fastcall WLGeneric_DelayedSwitchDesktop_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  int v3; // r14d
  __int64 v4; // rdi
  CSession *v5; // rcx
  void *IsReadyForDesktopSwitch; // rdi
  __int64 v7; // rdi
  __int64 v8; // rax
  CGlobalStore *v9; // rdi
  int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // r8
  _DWORD *v13; // rbx
  const EVENT_DESCRIPTOR *v14; // rcx
  BOOL IsBoundToConsole; // eax
  DWORD v16; // eax
  int v17; // edi
  __int64 v18; // rdx
  int v19; // eax
  BOOL v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+58h] [rbp-A8h] BYREF
  int v24; // [rsp+60h] [rbp-A0h] BYREF
  int v25; // [rsp+68h] [rbp-98h] BYREF
  int v26; // [rsp+70h] [rbp-90h] BYREF
  int v27; // [rsp+74h] [rbp-8Ch] BYREF
  int Buffer; // [rsp+78h] [rbp-88h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+80h] [rbp-80h] BYREF
  PVOID UserData; // [rsp+90h] [rbp-70h] BYREF
  int v31; // [rsp+98h] [rbp-68h]
  int v32; // [rsp+9Ch] [rbp-64h]
  void *v33; // [rsp+A0h] [rbp-60h]
  int v34; // [rsp+A8h] [rbp-58h]
  int v35; // [rsp+ACh] [rbp-54h]
  int *v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  int *v38; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  int *v40; // [rsp+D0h] [rbp-30h]
  __int64 v41; // [rsp+D8h] [rbp-28h]
  BOOL *v42; // [rsp+E0h] [rbp-20h]
  __int64 v43; // [rsp+E8h] [rbp-18h]
  int *v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]
  int *v46; // [rsp+100h] [rbp+0h]
  __int64 v47; // [rsp+108h] [rbp+8h]
  int *v48; // [rsp+110h] [rbp+10h]
  __int64 v49; // [rsp+118h] [rbp+18h]
  _BYTE v50[32]; // [rsp+130h] [rbp+30h] BYREF
  int *v51; // [rsp+150h] [rbp+50h]
  __int64 v52; // [rsp+158h] [rbp+58h]
  _BYTE v53[16]; // [rsp+160h] [rbp+60h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = *(_QWORD *)(v1 + 16);
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(v2 + 16));
  v3 = *(_DWORD *)(v2 + 280);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v2 + 16));
  v4 = *(_QWORD *)(v1 + 16);
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(v4 + 16));
  *(_DWORD *)(v4 + 280) = 0;
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v4 + 16));
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids, "Reset");
      v5 = WPP_GLOBAL_Control;
    }
    if ( v5 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x100) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)v5 + 2), 225LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
      v5 = WPP_GLOBAL_Control;
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 144LL) != 2 )
  {
    if ( (unsigned __int8)IsWinLogonExtPresent() )
    {
      IsReadyForDesktopSwitch = (void *)WluiNotifyIsReadyForDesktopSwitch();
      if ( IsReadyForDesktopSwitch )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 227LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
        }
        v16 = WaitForSingleObject(IsReadyForDesktopSwitch, 0x1388u);
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 228LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v16);
        }
        CloseHandle(IsReadyForDesktopSwitch);
      }
    }
    if ( !(unsigned __int8)IsLoadLocalFontsPresent() )
      goto LABEL_12;
    if ( g_fLaunchedFirstLogonAnimation )
    {
      v17 = 6000;
      v18 = 6000LL;
      if ( g_fShellStartupReached )
        v18 = 120000LL;
      v19 = WluiFinishOperation(6LL, v18);
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        if ( g_fShellStartupReached )
          v17 = 120000;
        WPP_SF_lll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          229LL,
          &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
          6LL,
          v17,
          v19);
      }
      if ( !v3 )
      {
        CSession::SwitchDesktop(*(_QWORD *)(v1 + 16), 2LL, 0LL, 0LL, 0);
        goto LABEL_12;
      }
    }
    else if ( !v3 )
    {
      CSession::SwitchDesktop(*(_QWORD *)(v1 + 16), 2LL, 0LL, 1000LL, 55);
LABEL_12:
      if ( *(_DWORD *)(*(_QWORD *)(v1 + 24) + 448LL) )
      {
        WLEventWrite(&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop);
      }
      else if ( g_TraceRegHandle
             && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop) )
      {
        EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop, 0, 0LL);
      }
      v7 = *(_QWORD *)(v1 + 16);
      v20 = RtlGetActiveConsoleId() != *(_DWORD *)(v7 + 88);
      v8 = *(_QWORD *)(v1 + 24);
      v9 = *(CGlobalStore **)v1;
      v25 = 0;
      v22 = 0;
      v10 = *(_DWORD *)(v8 + 448);
      v11 = *(_QWORD *)(v1 + 16);
      v24 = v10;
      v21 = *(_DWORD *)(v11 + 88);
      AcquireSRWLockExclusive((PSRWLOCK)v9 + 35);
      v12 = *((_QWORD *)v9 + 33);
      if ( v12 )
      {
        *(_DWORD *)v12 = 2;
        if ( hProvider > 5u
          && (qword_1400921D0 & 0x400000000000LL) != 0
          && (qword_1400921D8 & 0x400000000000LL) == qword_1400921D8 )
        {
          v37 = 4LL;
          v36 = &v21;
          v38 = &v22;
          v40 = &v23;
          v42 = &v20;
          v44 = &v24;
          v46 = &v25;
          v48 = &v26;
          v39 = 4LL;
          v23 = 0;
          v41 = 4LL;
          v43 = 4LL;
          v45 = 4LL;
          v47 = 4LL;
          v26 = 0;
          v49 = 4LL;
          *(_DWORD *)&EventDescriptor.Level = 517;
          UserData = EventInformation;
          *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_14007EA09 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
          EventDescriptor.Keyword = 0x400000000000LL;
          v31 = *(unsigned __int16 *)EventInformation;
          v33 = &unk_14007EA14;
          v32 = 2;
          v34 = 127;
          v35 = 1;
          EtwEventWriteTransfer(
            RegHandle,
            &EventDescriptor,
            (LPCGUID)(v12 + 8),
            0LL,
            9u,
            (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
      }
      v13 = (_DWORD *)*((_QWORD *)v9 + 33);
      if ( v13 )
      {
        if ( *v13 == 1 )
        {
          *v13 = 2;
          _TlgWriteActivityAutoStop<70368744177664,5>(&hProvider, v13 + 2);
        }
        *v13 = 3;
        operator delete(v13);
        *((_QWORD *)v9 + 33) = 0LL;
      }
      else if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000002uLL) )
      {
        v27 = *(_DWORD *)(*((_QWORD *)v9 + 32) + 88LL);
        v51 = &v27;
        v52 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, "Tried to delete WinLogonActivity Activity when there was none.");
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_14007E9CA, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v50);
      }
      if ( v9 != (CGlobalStore *)-280LL )
        ReleaseSRWLockExclusive((PSRWLOCK)v9 + 35);
      if ( g_fLaunchedFirstLogonAnimation )
      {
        g_fLaunchedFirstLogonAnimation = 0;
      }
      else if ( (unsigned __int8)IsWinLogonExtPresent() )
      {
        WluiFinishOperation(3LL, 1000LL);
      }
      if ( (unsigned __int8)IsWinLogonExtPresent() && !v3 )
      {
        EnterCriticalSection(&stru_140097308);
        if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WluiServerShutdown_Start) )
          EtwEventWrite(g_TraceRegHandle, &WLEvt_WluiServerShutdown_Start, 0, 0LL);
        if ( Binding )
        {
          RpcBindingFree(&Binding);
          Binding = 0LL;
        }
        dword_1400969E8 = 0;
        Buffer = 0;
        RtlPublishWnfStateData(_wnfState, 0LL, &Buffer, 4u, 0LL);
        if ( hTargetProcessHandle )
        {
          if ( WaitForSingleObject(hTargetProcessHandle, 0x2710u) )
            TerminateProcess(hTargetProcessHandle, 0);
          CloseHandle(hTargetProcessHandle);
          hTargetProcessHandle = 0LL;
        }
        NtDeleteWnfStateName(&_wnfState);
        WluiiDestroySharedEvents();
        if ( g_TraceRegHandle )
        {
          if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_WluiServerShutdown_Stop) )
            EtwEventWrite(g_TraceRegHandle, &WLEvt_WluiServerShutdown_Stop, 0, 0LL);
        }
        LeaveCriticalSection(&stru_140097308);
      }
      return;
    }
    WlStateMachineSetSignal(32LL, 0LL);
    goto LABEL_12;
  }
  if ( v5 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x1000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v5 + 2), 226LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
  v14 = &WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
  if ( !*(_DWORD *)(*(_QWORD *)(v1 + 24) + 448LL) )
    v14 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
  WLEventWrite(v14);
  IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
  CGlobalStore::StopGlobalTraceLoggingActivity(
    *(CGlobalStore **)v1,
    *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
    0,
    0,
    !IsBoundToConsole,
    *(_DWORD *)(*(_QWORD *)(v1 + 24) + 448LL),
    1,
    0);
}
