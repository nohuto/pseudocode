/*
 * XREFs of ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018600
 * Callers:
 *     <none>
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140008180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140008850 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140008A90 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x140009868 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400098E0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WluiInformLogonUI @ 0x140009C38 (WluiInformLogonUI.c)
 *     WluiReleaseContext @ 0x140009F7C (WluiReleaseContext.c)
 *     SignalManagerSetSignal @ 0x14000A7F0 (SignalManagerSetSignal.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x14000DEDC (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x14000F82C (-SuspendComputer@@YAKHHHH@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400149B0 (-WinLogonBootShell@@YAKH@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140018A60 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     WluiDisplayWelcome @ 0x140018CC0 (WluiDisplayWelcome.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall WLGeneric_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  int v3; // esi
  int v4; // r15d
  CMachine *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // eax
  unsigned int v9; // edi
  int v10; // edx
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // edi
  int v14; // esi
  int v16; // [rsp+30h] [rbp-68h] BYREF
  int v17; // [rsp+38h] [rbp-60h] BYREF
  __int64 v18; // [rsp+40h] [rbp-58h]
  GUID ActivityId; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v20[2]; // [rsp+60h] [rbp-38h] BYREF

  v2 = *((_QWORD *)a1 + 1);
  v18 = v2;
  v3 = 0;
  v4 = 0;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DisplayWelcomeScreen_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_DisplayWelcomeScreen_Start, 0, 0LL);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *(_QWORD *)(v2 + 16);
  if ( *(_DWORD *)(v6 + 232) || *(_DWORD *)(v6 + 236) )
  {
    if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v5 + 2), 29LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v2 + 16) + 256LL), 0xFFFFFFFF);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
    }
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0, 0) )
  {
    CSession::SwitchDesktop(*(_QWORD *)(v2 + 16), 2, 0LL, 0, 0);
    SuspendComputer(1, v7, 1, 0);
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 232LL) = 0;
    v4 = 1;
    CallCheckForHiberbootRpc(1u, 0);
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 216LL) = 0;
    v8 = WinLogonBootShell(1);
    v9 = v8;
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids, v8);
      }
      v10 = 4;
      if ( v9 == 641 )
        v10 = 8;
      InternalInitiateShutdown(0, v10 | 0x23, 0x80020000, 0LL, 1);
    }
    RegDeleteKeyExW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\AutoLogonChecked",
      0,
      0);
  }
  v11 = *(_QWORD *)(v2 + 16);
  if ( *(_DWORD *)(v11 + 176) && (g_Diagnostics_Status & 1) == 0 )
  {
    ActivityId.Data1 = 1729382729;
    *(_DWORD *)&ActivityId.Data2 = 1213813042;
    *(_DWORD *)ActivityId.Data4 = 933705344;
    *(_DWORD *)&ActivityId.Data4[4] = -668649292;
    v17 = *(_DWORD *)(v11 + 88);
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_SystemBootScenario_Stop) )
    {
      v20[0] = &v17;
      v20[1] = 4LL;
      EtwEventActivityIdControl(2u, &ActivityId);
      EtwEventWriteEndScenario(g_TraceRegHandle, &WLDiagEvt_SystemBootScenario_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v20);
    }
    g_Diagnostics_Status |= 1u;
  }
  if ( v4 )
    WluiInformLogonUI(2, 1);
  v16 = 0;
  v12 = *(_QWORD *)(v2 + 16);
  v13 = *(_DWORD *)(v12 + 264) != 0 ? 4 : 0;
  if ( g_dwCreateSessionRet == 1641 )
  {
    WlDisplayStatusByResourceId(0x4B5u, 7u, 0x10u, 0LL);
    goto LABEL_59;
  }
  LOBYTE(v3) = *((_DWORD *)a1 + 16) == 24;
  *(_DWORD *)(v12 + 220) = v3;
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 236LL) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
    }
    WlStateMachineSetSignal(0x23u, 0LL);
    goto LABEL_59;
  }
  v14 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( v14 )
  {
    v13 |= 1u;
    goto LABEL_47;
  }
  if ( !IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2) )
  {
LABEL_47:
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
    }
    WluiDisplayWelcome(v13, &v16);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
    }
  }
  if ( (!v14 || v16) && qword_140078D60 )
    SignalManagerSetSignal(
      *(PRTL_CRITICAL_SECTION *)qword_140078D60,
      0x23u,
      *(_QWORD *)(*(_QWORD *)(qword_140078D60 + 32) + 280LL),
      0LL);
LABEL_59:
  WluiReleaseContext();
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v2);
  return 0LL;
}
