/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z @ 0x14001C520
 * Callers:
 *     ?WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000ADC0 (-WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiReleaseUI @ 0x140001910 (WluiReleaseUI.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14000382C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x14000C000 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiInformLogonUI @ 0x14000C5FC (WluiInformLogonUI.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x140013DC0 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015F74 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015FA0 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14001BE40 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14001E3A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140023080 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140025A30 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     WPP_SF_lll @ 0x14004629C (WPP_SF_lll.c)
 *     ?RegSetDWORD@CUser@@QEAAKPEBG0K@Z @ 0x14005DF30 (-RegSetDWORD@CUser@@QEAAKPEBG0K@Z.c)
 */

void __fastcall CSession::PerformDelayedSwitchToApplicationDesktop(CSession *this, void *a2)
{
  ULONG v4; // edi
  int v5; // esi
  const unsigned __int16 *v6; // rdx
  CMachine *v7; // rcx
  const unsigned __int16 *v8; // r8
  unsigned int v9; // r9d
  CMachine *v10; // rcx
  __int64 v11; // rcx
  CMachine *v12; // rcx
  HANDLE EventW; // rax
  NTSTATUS v14; // eax
  NTSTATUS v15; // r15d
  LARGE_INTEGER *p_Timeout; // r8
  CMachine *v17; // rcx
  CMachine *v18; // rcx
  ULONG v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r9
  CMachine *v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // eax
  DWORD LastError; // eax
  DWORD v27; // eax
  HANDLE v28; // rdi
  DWORD v29; // eax
  const EVENT_DESCRIPTOR *v30; // rcx
  int v31; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v32; // [rsp+3Ch] [rbp-3Ch] BYREF
  unsigned int v33; // [rsp+40h] [rbp-38h] BYREF
  DWORD v34; // [rsp+44h] [rbp-34h]
  LARGE_INTEGER Timeout; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v36; // [rsp+90h] [rbp+18h] BYREF
  DWORD dwFlags; // [rsp+98h] [rbp+20h] BYREF

  v4 = 87;
  v5 = 0;
  v36 = 30;
  v31 = 1;
  CUser::RegQueryDWORD(
    *((HKEY **)a2 + 3),
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"FirstLogon",
    1u,
    (BYTE *)&v31);
  if ( v31 == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x37u, (__int64)&WPP_ded91a18edb135e9aa63821549482af8_Traceguids);
    }
    *(_DWORD *)(*((_QWORD *)a2 + 3) + 440LL) = 1;
    v36 = 600;
    CUser::RegSetDWORD(*((CUser **)a2 + 3), v6, v8, v9);
    CMachine::RegQueryDWORD(
      v17,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"FirstLogonTimeout",
      v36,
      &v36);
  }
  CMachine::RegQueryDWORD(
    v7,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v36,
    &v36);
  CUser::RegQueryDWORD(
    *((HKEY **)a2 + 3),
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"DelayedDesktopSwitchTimeout",
    v36,
    (BYTE *)&v36);
  if ( v36 )
  {
    if ( !*(_DWORD *)(*((_QWORD *)a2 + 3) + 440LL) )
      goto LABEL_4;
    v32 = 0;
    CMachine::RegQueryDWORD(
      v10,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"EnableFirstLogonAnimation",
      0,
      &v32);
    v33 = 1;
    CMachine::RegQueryDWORD(
      v18,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"EnableFirstLogonAnimation",
      1u,
      &v33);
    if ( !v32 || !v33 )
    {
LABEL_55:
      if ( !g_fLaunchedFirstLogonAnimation )
        WlDisplayStatusByResourceId(0x3F3u, 4u, 0x10u, *((struct CUser **)a2 + 3));
LABEL_4:
      v11 = *((_QWORD *)a2 + 3);
      v4 = 0;
      v34 = 0;
      if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v11 + 136)) )
      {
        LastError = GetLastError();
        v4 = LastError;
        v34 = LastError;
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_6;
        }
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids, LastError);
      }
      v12 = WPP_GLOBAL_Control;
LABEL_6:
      if ( v4 )
      {
        if ( v12 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v12 + 7) & 0x1000) == 0 || *((_BYTE *)v12 + 25) < 2u )
          goto LABEL_75;
        v20 = 62LL;
        v21 = v4;
LABEL_33:
        WPP_SF_D(*((_QWORD *)v12 + 2), v20, &WPP_ded91a18edb135e9aa63821549482af8_Traceguids, v21);
        goto LABEL_75;
      }
      v5 = 1;
      EventW = CreateEventW(0LL, 1, 0, L"ShellDesktopSwitchEvent");
      *((_QWORD *)this + 23) = EventW;
      if ( EventW )
      {
        v14 = TpAllocWait((PTP_WAIT *)this + 22, PerformDelayedSwitchToApplicationDesktopCallback, a2, 0LL);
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
              &WPP_ded91a18edb135e9aa63821549482af8_Traceguids,
              (unsigned int)v14);
          }
          v4 = RtlNtStatusToDosError(v15);
        }
        else
        {
          Timeout.QuadPart = -10000000LL * v36;
          if ( v36 == -1 )
            p_Timeout = 0LL;
          else
            p_Timeout = &Timeout;
          TpSetWait(*((PTP_WAIT *)this + 22), *((HANDLE *)this + 23), p_Timeout);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_ded91a18edb135e9aa63821549482af8_Traceguids, v36);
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
LABEL_32:
      v21 = v19;
      goto LABEL_33;
    }
    dwFlags = 0;
    v19 = CUser::ImpersonateUser(*((HANDLE **)a2 + 3));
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
      goto LABEL_32;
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
        goto LABEL_43;
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v23 = GetLastError();
      v24 = 58LL;
      v22 = WPP_GLOBAL_Control;
LABEL_43:
      WPP_SF_D(*((_QWORD *)v22 + 2), v24, &WPP_ded91a18edb135e9aa63821549482af8_Traceguids, v23);
    }
    CUser::StopImpersonating(v22);
    v5 = 0;
    if ( (dwFlags & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Du, (__int64)&WPP_ded91a18edb135e9aa63821549482af8_Traceguids);
      }
    }
    else
    {
      v25 = WluiInformLogonUI(5, 4, 0);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_lll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          60LL,
          &WPP_ded91a18edb135e9aa63821549482af8_Traceguids,
          5LL,
          4,
          v25);
      }
      g_fLaunchedFirstLogonAnimation = 1;
      if ( v36 == 600 )
        v36 = 600;
    }
    goto LABEL_55;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x38u, (__int64)&WPP_ded91a18edb135e9aa63821549482af8_Traceguids);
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
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids, v27);
      }
    }
  }
  if ( v4 )
  {
    v28 = WluiNotifyIsReadyForDesktopSwitch();
    if ( v28 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x42u, (__int64)&WPP_ded91a18edb135e9aa63821549482af8_Traceguids);
      }
      v29 = WaitForSingleObject(v28, 0x1388u);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 67LL, &WPP_ded91a18edb135e9aa63821549482af8_Traceguids, v29);
      }
      CloseHandle(v28);
    }
    CSession::SwitchDesktop(*((_QWORD *)a2 + 2), 2, 0LL, 0, 0);
    v30 = &WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(*((_QWORD *)a2 + 3) + 440LL) )
      v30 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v30);
    PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)a2);
    WluiReleaseUI();
  }
}
