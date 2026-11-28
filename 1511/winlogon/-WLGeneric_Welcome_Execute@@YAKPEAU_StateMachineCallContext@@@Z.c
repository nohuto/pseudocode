/*
 * XREFs of ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010320
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x140005C70 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14000A2F0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000A930 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000D0D8 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140010800 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     WluiDisplayWelcome @ 0x140011064 (WluiDisplayWelcome.c)
 *     WluiReleaseContext @ 0x14001A34C (WluiReleaseContext.c)
 *     WluiInformLogonUI @ 0x14001D95C (WluiInformLogonUI.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001DBC0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     SignalManagerSetSignal @ 0x140022A30 (SignalManagerSetSignal.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140027880 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x140027C94 (-SuspendComputer@@YAKHHHH@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x140028088 (-WinLogonBootShell@@YAKH@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 __fastcall WLGeneric_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  int v3; // esi
  int v4; // r15d
  CMachine *v5; // rcx
  __int64 v6; // rax
  int v7; // edx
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *(_QWORD *)(v2 + 16);
  if ( *(_DWORD *)(v6 + 232) || *(_DWORD *)(v6 + 236) )
  {
    if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v5 + 2), 29LL, &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids);
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v2 + 16) + 256LL), 0xFFFFFFFF);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids);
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
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids, v8);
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
    WluiInformLogonUI(2LL);
  v16 = 0;
  v12 = *(_QWORD *)(v2 + 16);
  v13 = *(_DWORD *)(v12 + 264) != 0 ? 4 : 0;
  if ( g_dwCreateSessionRet == 1641 )
  {
    WlDisplayStatusByResourceId(1205LL, 7LL, 16LL);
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids);
    }
    WlStateMachineSetSignal(35LL, 0LL);
    goto LABEL_59;
  }
  v14 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( v14 )
  {
    v13 |= 1u;
    goto LABEL_47;
  }
  if ( !(unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2) )
  {
LABEL_47:
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids);
    }
    WluiDisplayWelcome(v13, &v16);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids);
    }
  }
  if ( (!v14 || v16) && qword_140079D30 )
    SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140079D30);
LABEL_59:
  WluiReleaseContext();
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v2);
  return 0LL;
}
