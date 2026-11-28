/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z @ 0x140019E90
 * Callers:
 *     ?WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001ADE0 (-WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiReleaseUI @ 0x140001AD8 (WluiReleaseUI.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x1400041B0 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x1400043EC (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140004418 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140008180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400088C0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400098E0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WluiInformLogonUI @ 0x140009C38 (WluiInformLogonUI.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000B380 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x140022BC0 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400247E0 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_lll @ 0x1400415C4 (WPP_SF_lll.c)
 *     ?RegSetDWORD@CUser@@QEAAKPEBG0K@Z @ 0x14004A580 (-RegSetDWORD@CUser@@QEAAKPEBG0K@Z.c)
 */

void __fastcall CSession::PerformDelayedSwitchToApplicationDesktop(CSession *this, void *a2)
{
  ULONG v4; // ebx
  int v5; // r15d
  const unsigned __int16 *v6; // rdx
  CMachine *v7; // rcx
  const unsigned __int16 *v8; // r8
  unsigned int v9; // r9d
  CMachine *v10; // rcx
  CMachine *v11; // rcx
  CMachine *v12; // rcx
  ULONG v13; // eax
  CMachine *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r9
  CMachine *v17; // rcx
  __int64 LastError; // r9
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rcx
  DWORD v22; // eax
  HANDLE EventW; // rax
  NTSTATUS v24; // eax
  NTSTATUS v25; // ebx
  LARGE_INTEGER *v26; // r8
  DWORD v27; // eax
  void *IsReadyForDesktopSwitch; // rbx
  DWORD v29; // eax
  const EVENT_DESCRIPTOR *v30; // rcx
  int v31; // [rsp+38h] [rbp-50h] BYREF
  unsigned int v32; // [rsp+3Ch] [rbp-4Ch] BYREF
  unsigned int v33; // [rsp+40h] [rbp-48h] BYREF
  DWORD v34; // [rsp+44h] [rbp-44h]
  __int64 v35; // [rsp+48h] [rbp-40h] BYREF
  unsigned int v36; // [rsp+A0h] [rbp+18h] BYREF
  DWORD dwFlags; // [rsp+A8h] [rbp+20h] BYREF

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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 54LL, &WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids);
    }
    *(_DWORD *)(*((_QWORD *)a2 + 3) + 424LL) = 1;
    v36 = 600;
    CUser::RegSetDWORD(*((CUser **)a2 + 3), v6, v8, v9);
    CMachine::RegQueryDWORD(
      v10,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"FirstLogonTimeout",
      v36,
      (BYTE *)&v36);
  }
  CMachine::RegQueryDWORD(
    v7,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"DelayedDesktopSwitchTimeout",
    v36,
    (BYTE *)&v36);
  CUser::RegQueryDWORD(
    *((HKEY **)a2 + 3),
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"DelayedDesktopSwitchTimeout",
    v36,
    (BYTE *)&v36);
  if ( !v36 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids);
    }
    goto LABEL_74;
  }
  if ( *(_DWORD *)(*((_QWORD *)a2 + 3) + 424LL) )
  {
    v32 = 0;
    CMachine::RegQueryDWORD(
      v11,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      (const WCHAR *)L"EnableFirstLogonAnimation",
      0,
      (BYTE *)&v32);
    v33 = 1;
    CMachine::RegQueryDWORD(
      v12,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"EnableFirstLogonAnimation",
      1,
      (BYTE *)&v33);
    if ( !v32 || !v33 )
    {
LABEL_43:
      if ( !g_fLaunchedFirstLogonAnimation )
        WlDisplayStatusByResourceId(0x3F3u, 4u, 0x10u, *((struct CUser **)a2 + 3));
      goto LABEL_45;
    }
    dwFlags = 0;
    v13 = CUser::ImpersonateUser(*((HANDLE **)a2 + 3));
    v4 = v13;
    if ( v13 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_74;
      }
      v15 = 56LL;
LABEL_20:
      v16 = v13;
      goto LABEL_21;
    }
    if ( GetProfileType(&dwFlags) )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v19 = 58LL;
        LastError = dwFlags;
        goto LABEL_31;
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      v19 = 57LL;
      v17 = WPP_GLOBAL_Control;
LABEL_31:
      WPP_SF_D(*((_QWORD *)v17 + 2), v19, &WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids, LastError);
    }
    CUser::StopImpersonating(v17);
    v5 = 0;
    if ( (dwFlags & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids);
      }
    }
    else
    {
      v20 = WluiInformLogonUI(5, 4);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_lll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          59LL,
          &WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids,
          5LL,
          4,
          v20);
      }
      g_fLaunchedFirstLogonAnimation = 1;
      if ( v36 == 600 )
        v36 = 600;
    }
    goto LABEL_43;
  }
LABEL_45:
  v21 = *((_QWORD *)a2 + 3);
  v4 = 0;
  v34 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(v21 + 128)) )
  {
LABEL_50:
    v14 = WPP_GLOBAL_Control;
    goto LABEL_51;
  }
  v22 = GetLastError();
  v4 = v22;
  v34 = v22;
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids, v22);
    goto LABEL_50;
  }
LABEL_51:
  if ( v4 )
  {
    if ( v14 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v14 + 7) & 0x1000) == 0 || *((_BYTE *)v14 + 25) < 2u )
      goto LABEL_74;
    v15 = 61LL;
    v16 = v4;
LABEL_21:
    WPP_SF_D(*((_QWORD *)v14 + 2), v15, &WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids, v16);
    goto LABEL_74;
  }
  v5 = 1;
  EventW = CreateEventW(0LL, 1, 0, L"ShellDesktopSwitchEvent");
  *((_QWORD *)this + 24) = EventW;
  if ( !EventW )
  {
    v13 = GetLastError();
    v4 = v13;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_74;
    }
    v15 = 62LL;
    goto LABEL_20;
  }
  v24 = TpAllocWait((PTP_WAIT *)this + 23, PerformDelayedSwitchToApplicationDesktopCallback, a2, 0LL);
  v25 = v24;
  if ( v24 >= 0 )
  {
    v35 = -10000000LL * v36;
    v26 = (LARGE_INTEGER *)&v35;
    if ( v36 == -1 )
      v26 = 0LL;
    TpSetWait(*((PTP_WAIT *)this + 23), *((HANDLE *)this + 24), v26);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 64LL, &WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids, v36);
    }
    v4 = 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        63LL,
        &WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids,
        (unsigned int)v24);
    }
    v4 = RtlNtStatusToDosError(v25);
  }
LABEL_74:
  if ( v5 )
  {
    if ( !RevertToSelf() )
    {
      v27 = GetLastError();
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids, v27);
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids);
      }
      v29 = WaitForSingleObject(IsReadyForDesktopSwitch, 0x1388u);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 66LL, &WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids, v29);
      }
      CloseHandle(IsReadyForDesktopSwitch);
    }
    CSession::SwitchDesktop(*((_QWORD *)a2 + 2), 2, 0LL, 0, 0);
    v30 = &WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(*((_QWORD *)a2 + 3) + 424LL) )
      v30 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v30);
    PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)a2);
    WluiReleaseUI();
  }
}
