/*
 * XREFs of ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14000382C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x140007B28 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000BDA0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     WluiWaitForLockScreenDismiss @ 0x14000C398 (WluiWaitForLockScreenDismiss.c)
 *     WluiInformLogonUI @ 0x14000C5FC (WluiInformLogonUI.c)
 *     WluiReleaseContext @ 0x14000E0B0 (WluiReleaseContext.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14001BE40 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001DA60 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001E004 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     SignalManagerSetSignal @ 0x140025300 (SignalManagerSetSignal.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     WluiDisplayWelcome @ 0x140027DB0 (WluiDisplayWelcome.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x1400290AC (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x1400294A4 (-SuspendComputer@@YAKHHHH@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x14002A630 (-WinLogonBootShell@@YAKH@Z.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 */

__int64 __fastcall WLGeneric_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  int v3; // r15d
  CMachine *v4; // rcx
  __int64 v5; // rax
  int v6; // esi
  unsigned int v7; // r14d
  LSTATUS ValueW; // eax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // rax
  int v12; // edi
  unsigned int v13; // eax
  __int64 v14; // rcx
  int v16; // edx
  unsigned int v17; // r12d
  int v18; // edx
  int pvData; // [rsp+40h] [rbp-98h] BYREF
  int v20; // [rsp+44h] [rbp-94h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-90h] BYREF
  int v22; // [rsp+50h] [rbp-88h] BYREF
  int v23; // [rsp+58h] [rbp-80h] BYREF
  __int64 v24; // [rsp+60h] [rbp-78h]
  GUID ActivityId; // [rsp+70h] [rbp-68h] BYREF
  _QWORD v26[4]; // [rsp+80h] [rbp-58h] BYREF

  v2 = *((_QWORD *)a1 + 1);
  v24 = v2;
  v3 = 0;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DisplayWelcomeScreen_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_DisplayWelcomeScreen_Start, 0, 0LL);
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = *(_QWORD *)(v2 + 16);
  if ( *(_DWORD *)(v5 + 224) || *(_DWORD *)(v5 + 228) )
  {
    if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 1) != 0 && *((_BYTE *)v4 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v4 + 2), 29LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids);
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v2 + 16) + 248LL), 0xFFFFFFFF);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids);
    }
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0, 0) )
  {
    CSession::SwitchDesktop(*(_QWORD *)(v2 + 16), 2LL, 0LL, 0LL, 0);
    v6 = 1;
    SuspendComputer(1, v16, 1, 0);
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 224LL) = 0;
    v3 = 1;
    CallCheckForHiberbootRpc(1u, 0);
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 208LL) = 0;
    v17 = WinLogonBootShell(1);
    if ( v17 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids, v17);
      }
      v7 = 4;
      v18 = 4;
      if ( v17 == 641 )
        v18 = 8;
      InternalInitiateShutdown(0, v18 | 0x23, 0x80020000, 0LL, 1);
    }
    else
    {
      v7 = 4;
    }
    RegDeleteKeyExW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\AutoLogonChecked",
      0,
      0);
  }
  else
  {
    v6 = 1;
    v7 = 4;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 172LL) && (g_Diagnostics_Status & 1) == 0 )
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
      v9 = 0;
      pvData = 0;
    }
    else
    {
      v9 = pvData;
    }
    v10 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
    v23 = v9;
    v22 = v10;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_SystemBootScenario_Stop) )
    {
      v26[0] = &v22;
      v26[1] = 4LL;
      v26[2] = &v23;
      v26[3] = 4LL;
      EtwEventActivityIdControl(2u, &ActivityId);
      EtwEventWriteEndScenario(g_TraceRegHandle, &WLDiagEvt_SystemBootScenario_Stop, 2u, (PEVENT_DATA_DESCRIPTOR)v26);
    }
    g_Diagnostics_Status |= 1u;
  }
  if ( v3 )
    WluiInformLogonUI(2LL, 1LL, 0LL);
  v20 = 0;
  v11 = *(_QWORD *)(v2 + 16);
  if ( !*(_DWORD *)(v11 + 256) )
    v7 = 0;
  if ( g_dwCreateSessionRet == 1641 )
  {
    WlDisplayStatusByResourceId(0x4B5u, 7u, 0x10u, 0LL);
    goto LABEL_54;
  }
  if ( *((_DWORD *)a1 + 16) != 24 )
    v6 = 0;
  *(_DWORD *)(v11 + 212) = v6;
  if ( !*(_DWORD *)(*(_QWORD *)(v2 + 16) + 228LL) )
  {
    v12 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( v12 )
    {
      v7 |= 1u;
    }
    else if ( (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2) )
    {
LABEL_35:
      if ( !v12 || v20 )
      {
        if ( qword_140090060 )
          SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140090060);
      }
      goto LABEL_54;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids);
    }
    v13 = WluiDisplayWelcome(v7, &v20);
    if ( v13 || (v13 = WluiWaitForLockScreenDismiss(v14)) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids, v13);
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids);
    }
    goto LABEL_35;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids);
  }
  WlStateMachineSetSignal(35LL, 0LL);
LABEL_54:
  WluiReleaseContext();
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v2);
  return 0LL;
}
