/*
 * XREFs of ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140009F20
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000A520 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000B910 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     WluiDisplayWelcome @ 0x14000D4A4 (WluiDisplayWelcome.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400103A4 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012BA0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013EB0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiInformLogonUI @ 0x1400143C0 (WluiInformLogonUI.c)
 *     WluiWaitForLockScreenDismiss @ 0x140014468 (WluiWaitForLockScreenDismiss.c)
 *     WluiReleaseContext @ 0x140016230 (WluiReleaseContext.c)
 *     SignalManagerSetSignal @ 0x140026360 (SignalManagerSetSignal.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140028F64 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x14002936C (-SuspendComputer@@YAKHHHH@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x14002A4CC (-WinLogonBootShell@@YAKH@Z.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     ?ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400668AC (-ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140066CE8 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 */

__int64 __fastcall WLGeneric_Welcome_Execute(struct _StateMachineCallContext *a1, unsigned __int8 a2)
{
  __int64 v3; // rdi
  int v4; // esi
  CSession *v5; // rcx
  __int64 v6; // rax
  int v7; // edx
  unsigned __int8 v8; // dl
  unsigned int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // edx
  LSTATUS ValueW; // eax
  unsigned int v13; // edx
  int v14; // ecx
  __int64 v15; // rcx
  unsigned int v16; // esi
  int v17; // r14d
  __int64 v18; // rbx
  CMachine *v19; // rcx
  unsigned int v20; // eax
  unsigned int pvData; // [rsp+40h] [rbp-88h] BYREF
  int v23; // [rsp+44h] [rbp-84h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-80h] BYREF
  int v25; // [rsp+50h] [rbp-78h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-70h] BYREF
  __int64 v27; // [rsp+60h] [rbp-68h]
  GUID ActivityId; // [rsp+70h] [rbp-58h] BYREF
  _QWORD v29[5]; // [rsp+80h] [rbp-48h] BYREF

  v3 = *((_QWORD *)a1 + 1);
  v27 = v3;
  v4 = 0;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DisplayWelcomeScreen_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_DisplayWelcomeScreen_Start, 0, 0LL);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *(_QWORD *)(v3 + 16);
  if ( *(_DWORD *)(v6 + 224) || *(_DWORD *)(v6 + 228) )
  {
    if ( v5 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v5 + 2), 29LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v3 + 16) + 248LL), 0xFFFFFFFF);
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
    }
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0, a2) )
  {
    CSession::SwitchDesktop(*(_QWORD *)(v3 + 16), 2LL, 0LL, 0LL, 0);
    SuspendComputer(1, v7, 1, 0);
    *(_DWORD *)(*(_QWORD *)(v3 + 16) + 224LL) = 0;
    v4 = 1;
    CallCheckForHiberbootRpc(1u, v8);
    *(_DWORD *)(*(_QWORD *)(v3 + 16) + 208LL) = 0;
    v9 = WinLogonBootShell(1);
    v10 = v9;
    if ( v9 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids, v9);
      }
      v11 = 39;
      if ( v10 == 641 )
        v11 = 43;
      InternalInitiateShutdown(0, v11, 0x80020000, 0LL, 1);
    }
    RegDeleteKeyExW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\AutoLogonChecked",
      0,
      0);
  }
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 16) + 172LL) && (g_Diagnostics_Status & 1) == 0 )
  {
    ActivityId.Data1 = 1729382729;
    *(_DWORD *)&ActivityId.Data2 = 1213813042;
    *(_DWORD *)ActivityId.Data4 = 933705344;
    *(_DWORD *)&ActivityId.Data4[4] = -668649292;
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"System\\CurrentControlSet\\Services\\RdyBoost\\Diagnostics",
               L"ReadyBootTrainingCountSinceLastServicing",
               0x18u,
               0LL,
               &pvData,
               &pcbData);
    if ( (unsigned int)(ValueW - 2) <= 1 || ValueW )
    {
      v13 = 0;
      pvData = 0;
    }
    else
    {
      v13 = pvData;
    }
    v14 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
    v26 = v13;
    v25 = v14;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_SystemBootScenario_Stop) )
    {
      v29[0] = &v25;
      v29[1] = 4LL;
      v29[2] = &v26;
      v29[3] = 4LL;
      EtwEventActivityIdControl(2u, &ActivityId);
      EtwEventWriteEndScenario(g_TraceRegHandle, &WLDiagEvt_SystemBootScenario_Stop, 2u, (PEVENT_DATA_DESCRIPTOR)v29);
    }
    g_Diagnostics_Status |= 1u;
  }
  if ( v4 )
    WluiInformLogonUI(2LL, 1LL, 0LL);
  v23 = 0;
  v15 = *(_QWORD *)(v3 + 16);
  v16 = *(_DWORD *)(v15 + 256) != 0 ? 4 : 0;
  if ( g_dwCreateSessionRet == 1641 )
  {
    WlDisplayStatusByResourceId(1205LL, 7LL, 16LL, 0LL);
    goto LABEL_72;
  }
  *(_DWORD *)(v15 + 212) = *((_DWORD *)a1 + 16) == 24;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 16) + 228LL) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
    }
    WlStateMachineSetSignal(36LL, 0LL);
    goto LABEL_72;
  }
  v17 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v3);
  if ( v17 )
  {
    v16 |= 1u;
LABEL_54:
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
    }
    v20 = WluiDisplayWelcome(v16, &v23);
    if ( v20 || (v20 = WluiWaitForLockScreenDismiss(0LL)) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids, v20);
      }
    }
    else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
    }
    goto LABEL_68;
  }
  pvData = 0;
  v18 = *(_QWORD *)(v3 + 16);
  if ( RtlGetActiveConsoleId() == *(_DWORD *)(v18 + 88) )
  {
    if ( !GetSystemMetrics(67) )
    {
      CMachine::RegQueryDWORD(
        v19,
        L"Software\\Policies\\Microsoft\\Windows\\Personalization",
        L"NoLockScreen",
        pvData,
        &pvData);
      if ( !pvData )
        goto LABEL_54;
    }
  }
  else
  {
    ShouldAllowLockScreenOverRemoteSessionForCurrentUser((struct _WLSM_GLOBAL_CONTEXT *)v3);
  }
LABEL_68:
  if ( (!v17 || v23) && qword_140097430 )
    SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140097430);
LABEL_72:
  WluiReleaseContext();
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v3);
  return 0LL;
}
