/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z @ 0x1400131E0
 * Callers:
 *     ?WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400164B0 (-WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008360 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000B910 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012BA0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x140014164 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiInformLogonUI @ 0x1400143C0 (WluiInformLogonUI.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BE30 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14001C360 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400268E0 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKKKHHHK@Z @ 0x140038E68 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKKKHHHK@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140039334 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_lll @ 0x14004BC94 (WPP_SF_lll.c)
 *     ?RegSetDWORD@CUser@@QEAAKPEBG0K@Z @ 0x140062ECC (-RegSetDWORD@CUser@@QEAAKPEBG0K@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140066CE8 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WluiReleaseUI @ 0x140071F70 (WluiReleaseUI.c)
 */

void __fastcall CSession::PerformDelayedSwitchToApplicationDesktop(CSession *this, void *a2)
{
  ULONG v4; // esi
  int v5; // r14d
  __int64 v6; // rdi
  BOOL v7; // r12d
  const unsigned __int16 *v8; // rdx
  CMachine *v9; // rcx
  const unsigned __int16 *v10; // r8
  unsigned int v11; // r9d
  CMachine *v12; // rcx
  __int64 v13; // rcx
  CSession *v14; // rcx
  HANDLE EventW; // rax
  NTSTATUS v16; // eax
  NTSTATUS v17; // esi
  LARGE_INTEGER *p_Timeout; // r8
  CMachine *v19; // rcx
  CMachine *v20; // rcx
  DWORD v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r9
  CSession *v24; // rcx
  __int64 v25; // r9
  __int64 v26; // rdx
  int v27; // eax
  DWORD LastError; // eax
  DWORD v29; // eax
  void *IsReadyForDesktopSwitch; // rdi
  DWORD v31; // eax
  int v32; // edi
  const EVENT_DESCRIPTOR *v33; // rcx
  unsigned int v34; // [rsp+48h] [rbp-60h] BYREF
  unsigned int v35; // [rsp+4Ch] [rbp-5Ch] BYREF
  unsigned int v36[2]; // [rsp+50h] [rbp-58h] BYREF
  DWORD v37; // [rsp+58h] [rbp-50h]
  LARGE_INTEGER Timeout; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v39; // [rsp+C0h] [rbp+18h] BYREF
  DWORD dwFlags; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 87;
  v5 = 0;
  v39 = 30;
  v6 = *((_QWORD *)a2 + 2);
  v7 = RtlGetActiveConsoleId() != *(_DWORD *)(v6 + 88);
  v36[1] = v7;
  v34 = 1;
  CUser::RegQueryDWORD(
    *((CUser **)a2 + 3),
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"FirstLogon",
    1u,
    &v34);
  if ( v34 == 1 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids);
    }
    *(_DWORD *)(*((_QWORD *)a2 + 3) + 448LL) = 1;
    v39 = 600;
    CUser::RegSetDWORD(*((CUser **)a2 + 3), v8, v10, v11);
    CMachine::RegQueryDWORD(
      v19,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"FirstLogonTimeout",
      v39,
      (BYTE *)&v39);
  }
  CMachine::RegQueryDWORD(
    v9,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"DelayedDesktopSwitchTimeout",
    v39,
    (BYTE *)&v39);
  CUser::RegQueryDWORD(
    *((CUser **)a2 + 3),
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v39,
    &v39);
  if ( v39 )
  {
    if ( !*(_DWORD *)(*((_QWORD *)a2 + 3) + 448LL) )
      goto LABEL_4;
    v35 = 0;
    CMachine::RegQueryDWORD(
      v12,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      (const WCHAR *)L"EnableFirstLogonAnimation",
      0,
      (BYTE *)&v35);
    v36[0] = 1;
    CMachine::RegQueryDWORD(
      v20,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"EnableFirstLogonAnimation",
      1,
      (BYTE *)v36);
    if ( !v35 || !v36[0] )
    {
LABEL_53:
      if ( !g_fLaunchedFirstLogonAnimation )
        WlDisplayStatusByResourceId(1011LL, 4LL, 16LL, *((_QWORD *)a2 + 3));
LABEL_4:
      v13 = *((_QWORD *)a2 + 3);
      v4 = 0;
      v37 = 0;
      if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v13 + 136)) )
      {
        LastError = GetLastError();
        v4 = LastError;
        v37 = LastError;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_6;
        }
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, LastError);
      }
      v14 = WPP_GLOBAL_Control;
LABEL_6:
      if ( v4 )
      {
        if ( v14 == (CSession *)&WPP_GLOBAL_Control || (*((_DWORD *)v14 + 7) & 0x1000) == 0 || *((_BYTE *)v14 + 25) < 2u )
          goto LABEL_75;
        v22 = 62LL;
        v23 = v4;
LABEL_31:
        WPP_SF_D(*((_QWORD *)v14 + 2), v22, &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids, v23);
        goto LABEL_75;
      }
      v5 = 1;
      EventW = CreateEventW(0LL, 1, 0, L"ShellDesktopSwitchEvent");
      *((_QWORD *)this + 23) = EventW;
      if ( EventW )
      {
        v16 = TpAllocWait((PTP_WAIT *)this + 22, PerformDelayedSwitchToApplicationDesktopCallback, a2, 0LL);
        v17 = v16;
        if ( v16 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              64LL,
              &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids,
              (unsigned int)v16);
          }
          v4 = RtlNtStatusToDosError(v17);
        }
        else
        {
          Timeout.QuadPart = -10000000LL * v39;
          if ( v39 == -1 )
            p_Timeout = 0LL;
          else
            p_Timeout = &Timeout;
          TpSetWait(*((PTP_WAIT *)this + 22), *((HANDLE *)this + 23), p_Timeout);
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids, v39);
          }
          v4 = 0;
        }
        goto LABEL_75;
      }
      v21 = GetLastError();
      v4 = v21;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_75;
      }
      v22 = 63LL;
LABEL_30:
      v23 = v21;
      goto LABEL_31;
    }
    dwFlags = 0;
    v21 = CUser::ImpersonateUser(*((CUser **)a2 + 3), 0);
    v4 = v21;
    if ( v21 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_75;
      }
      v22 = 57LL;
      goto LABEL_30;
    }
    if ( GetProfileType(&dwFlags) )
    {
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v26 = 59LL;
        v25 = dwFlags;
        goto LABEL_41;
      }
    }
    else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v25 = GetLastError();
      v26 = 58LL;
      v24 = WPP_GLOBAL_Control;
LABEL_41:
      WPP_SF_D(*((_QWORD *)v24 + 2), v26, &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids, v25);
    }
    CUser::StopImpersonating(v24);
    v5 = 0;
    if ( (dwFlags & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids);
      }
    }
    else
    {
      v27 = WluiInformLogonUI(5LL, 4LL, 0LL);
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_lll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          60LL,
          &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids,
          5LL,
          4,
          v27);
      }
      g_fLaunchedFirstLogonAnimation = 1;
      if ( v39 == 600 )
        v39 = 600;
    }
    goto LABEL_53;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids);
  }
LABEL_75:
  if ( v5 )
  {
    if ( !RevertToSelf() )
    {
      v29 = GetLastError();
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, v29);
      }
    }
  }
  if ( v4 )
  {
    IsReadyForDesktopSwitch = (void *)WluiNotifyIsReadyForDesktopSwitch();
    if ( IsReadyForDesktopSwitch )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 66LL, &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids);
      }
      v31 = WaitForSingleObject(IsReadyForDesktopSwitch, 0x1388u);
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 67LL, &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids, v31);
      }
      CloseHandle(IsReadyForDesktopSwitch);
    }
    CSession::SwitchDesktop(*((_QWORD *)a2 + 2), 2, 0LL, 0, 0);
    v32 = *(_DWORD *)(*((_QWORD *)a2 + 3) + 448LL);
    v33 = &WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !v32 )
      v33 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v33);
    CGlobalStore::StopGlobalTraceLoggingActivity(
      *(CGlobalStore **)a2,
      *(_DWORD *)(*((_QWORD *)a2 + 2) + 88LL),
      0,
      0,
      v7,
      v32,
      0,
      v4);
    PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)a2);
    WluiReleaseUI();
  }
}
