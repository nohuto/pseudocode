/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z @ 0x140009B00
 * Callers:
 *     ?WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D6A0 (-WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiReleaseUI @ 0x140002DA0 (WluiReleaseUI.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14000A2F0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000D460 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015B14 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015B40 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x140016080 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001D7D0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiInformLogonUI @ 0x14001D95C (WluiInformLogonUI.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001DBC0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x14001DF18 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400238F0 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WPP_SF_lll @ 0x1400428B4 (WPP_SF_lll.c)
 *     ?RegSetDWORD@CUser@@QEAAKPEBG0K@Z @ 0x14004BA00 (-RegSetDWORD@CUser@@QEAAKPEBG0K@Z.c)
 */

void __fastcall CSession::PerformDelayedSwitchToApplicationDesktop(CSession *this, CUser **a2)
{
  ULONG v4; // edi
  int v5; // esi
  const unsigned __int16 *v6; // rdx
  CMachine *v7; // rcx
  const unsigned __int16 *v8; // r8
  unsigned int v9; // r9d
  CMachine *v10; // rcx
  CUser *v11; // rcx
  CMachine *v12; // rcx
  HANDLE EventW; // rax
  NTSTATUS v14; // eax
  NTSTATUS v15; // r15d
  LARGE_INTEGER *p_Timeout; // r8
  CMachine *v17; // rcx
  CMachine *v18; // rcx
  DWORD v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r9
  CMachine *v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // eax
  DWORD LastError; // eax
  DWORD v27; // eax
  void *IsReadyForDesktopSwitch; // rdi
  DWORD v29; // eax
  const EVENT_DESCRIPTOR *v30; // rcx
  __int64 v31; // [rsp+30h] [rbp-48h]
  unsigned int v32; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v33; // [rsp+3Ch] [rbp-3Ch] BYREF
  unsigned int v34; // [rsp+40h] [rbp-38h] BYREF
  DWORD v35; // [rsp+44h] [rbp-34h]
  LARGE_INTEGER Timeout; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v37; // [rsp+90h] [rbp+18h] BYREF
  DWORD dwFlags; // [rsp+98h] [rbp+20h] BYREF

  v4 = 87;
  v5 = 0;
  v37 = 30;
  v32 = 1;
  CUser::RegQueryDWORD(a2[3], L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", L"FirstLogon", 1u, &v32);
  if ( v32 == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids);
    }
    *((_DWORD *)a2[3] + 110) = 1;
    v37 = 600;
    CUser::RegSetDWORD(a2[3], v6, v8, v9);
    CMachine::RegQueryDWORD(
      v17,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"FirstLogonTimeout",
      v37,
      &v37);
  }
  CMachine::RegQueryDWORD(
    v7,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v37,
    &v37);
  CUser::RegQueryDWORD(
    a2[3],
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v37,
    &v37);
  if ( v37 )
  {
    if ( !*((_DWORD *)a2[3] + 110) )
      goto LABEL_4;
    v33 = 0;
    CMachine::RegQueryDWORD(
      v10,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"EnableFirstLogonAnimation",
      0,
      &v33);
    v34 = 1;
    CMachine::RegQueryDWORD(
      v18,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"EnableFirstLogonAnimation",
      1u,
      &v34);
    if ( !v33 || !v34 )
    {
LABEL_53:
      if ( !g_fLaunchedFirstLogonAnimation )
        WlDisplayStatusByResourceId(1011LL, 4LL, 16LL);
LABEL_4:
      v11 = a2[3];
      v4 = 0;
      v35 = 0;
      if ( !ImpersonateLoggedOnUser(*((HANDLE *)v11 + 17)) )
      {
        LastError = GetLastError();
        v4 = LastError;
        v35 = LastError;
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_6;
        }
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids, LastError);
      }
      v12 = WPP_GLOBAL_Control;
LABEL_6:
      if ( v4 )
      {
        if ( v12 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v12 + 7) & 0x1000) == 0 || *((_BYTE *)v12 + 25) < 2u )
          goto LABEL_75;
        v20 = 62LL;
        v21 = v4;
LABEL_31:
        WPP_SF_D(*((_QWORD *)v12 + 2), v20, &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids, v21);
        goto LABEL_75;
      }
      v5 = 1;
      EventW = CreateEventW(0LL, 1, 0, L"ShellDesktopSwitchEvent");
      *((_QWORD *)this + 24) = EventW;
      if ( EventW )
      {
        v14 = TpAllocWait((PTP_WAIT *)this + 23, PerformDelayedSwitchToApplicationDesktopCallback, a2, 0LL);
        v15 = v14;
        if ( v14 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              64LL,
              &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids,
              (unsigned int)v14);
          }
          v4 = RtlNtStatusToDosError(v15);
        }
        else
        {
          Timeout.QuadPart = -10000000LL * v37;
          if ( v37 == -1 )
            p_Timeout = 0LL;
          else
            p_Timeout = &Timeout;
          TpSetWait(*((PTP_WAIT *)this + 23), *((HANDLE *)this + 24), p_Timeout);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids, v37);
          }
          v4 = 0;
        }
        goto LABEL_75;
      }
      v19 = GetLastError();
      v4 = v19;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_75;
      }
      v20 = 63LL;
LABEL_30:
      v21 = v19;
      goto LABEL_31;
    }
    dwFlags = 0;
    v19 = CUser::ImpersonateUser(a2[3]);
    v4 = v19;
    if ( v19 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_75;
      }
      v20 = 57LL;
      goto LABEL_30;
    }
    if ( GetProfileType(&dwFlags) )
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v24 = 59LL;
        v23 = dwFlags;
        goto LABEL_41;
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v23 = GetLastError();
      v24 = 58LL;
      v22 = WPP_GLOBAL_Control;
LABEL_41:
      WPP_SF_D(*((_QWORD *)v22 + 2), v24, &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids, v23);
    }
    CUser::StopImpersonating(v22);
    v5 = 0;
    HIDWORD(v31) = 0;
    if ( (dwFlags & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids);
      }
    }
    else
    {
      v25 = WluiInformLogonUI(5LL);
      LODWORD(v31) = v25;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_lll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          60LL,
          &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids,
          5LL,
          4,
          v25,
          v31);
      }
      g_fLaunchedFirstLogonAnimation = 1;
      if ( v37 == 600 )
        v37 = 600;
    }
    goto LABEL_53;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids);
  }
LABEL_75:
  if ( v5 )
  {
    if ( !RevertToSelf() )
    {
      v27 = GetLastError();
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids, v27);
      }
    }
  }
  if ( v4 )
  {
    IsReadyForDesktopSwitch = (void *)WluiNotifyIsReadyForDesktopSwitch();
    if ( IsReadyForDesktopSwitch )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 66LL, &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids);
      }
      v29 = WaitForSingleObject(IsReadyForDesktopSwitch, 0x1388u);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 67LL, &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids, v29);
      }
      CloseHandle(IsReadyForDesktopSwitch);
    }
    CSession::SwitchDesktop(a2[2], 2LL, 0LL, 0LL, 0);
    v30 = &WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*((_DWORD *)a2[3] + 110) )
      v30 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v30);
    PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)a2);
    WluiReleaseUI();
  }
}
