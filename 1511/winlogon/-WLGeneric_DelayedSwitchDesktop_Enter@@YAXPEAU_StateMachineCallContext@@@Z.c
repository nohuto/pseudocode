/*
 * XREFs of ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14001DC50
 * Callers:
 *     StateMachineRun @ 0x140007570 (StateMachineRun.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000AC80 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14000A2F0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001D7D0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiFinishOperation @ 0x14001D8B8 (WluiFinishOperation.c)
 *     sub_14001DDB0 @ 0x14001DDB0 (sub_14001DDB0.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x14001DF18 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     IsWinLogonExtPresent @ 0x14002A854 (IsWinLogonExtPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14002B084 (IsLoadLocalFontsPresent.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WPP_SF_lll @ 0x1400428B4 (WPP_SF_lll.c)
 */

void __fastcall WLGeneric_DelayedSwitchDesktop_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  CMachine *v2; // rcx
  void *IsReadyForDesktopSwitch; // rbp
  const EVENT_DESCRIPTOR *v4; // rcx
  DWORD v5; // eax
  int v6; // r8d

  v1 = *((_QWORD *)a1 + 1);
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 220LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 144LL) == 2 )
  {
    if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x1000) != 0 && *((_BYTE *)v2 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v2 + 2), 221LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
    v4 = &WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(*(_QWORD *)(v1 + 24) + 440LL) )
      v4 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v4);
  }
  else
  {
    if ( (unsigned __int8)IsWinLogonExtPresent() )
    {
      IsReadyForDesktopSwitch = (void *)WluiNotifyIsReadyForDesktopSwitch();
      if ( IsReadyForDesktopSwitch )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 222LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
        }
        v5 = WaitForSingleObject(IsReadyForDesktopSwitch, 0x1388u);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 223LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v5);
        }
        CloseHandle(IsReadyForDesktopSwitch);
      }
    }
    if ( (unsigned __int8)IsLoadLocalFontsPresent() )
    {
      if ( g_fLaunchedFirstLogonAnimation )
      {
        v6 = WluiFinishOperation(6, g_fShellStartupReached != 0 ? 120000 : 6000);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_lll(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            224LL,
            &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
            6LL,
            g_fShellStartupReached != 0 ? 120000 : 6000,
            v6);
        }
        CSession::SwitchDesktop(*(_QWORD *)(v1 + 16), 2, 0LL, 0, 0);
      }
      else
      {
        CSession::SwitchDesktop(*(_QWORD *)(v1 + 16), 2, 0LL, 0x3E8u, 0x37u);
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)(v1 + 24) + 440LL) )
    {
      WLEventWrite(&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop);
    }
    else if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop) )
    {
      EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop, 0, 0LL);
    }
    if ( g_fLaunchedFirstLogonAnimation )
    {
      g_fLaunchedFirstLogonAnimation = 0;
    }
    else if ( (unsigned __int8)IsWinLogonExtPresent() )
    {
      WluiFinishOperation(3, 1000);
    }
    if ( (unsigned __int8)IsWinLogonExtPresent() )
    {
      EnterCriticalSection(&stru_140079C88);
      sub_14001DDB0(1LL);
      LeaveCriticalSection(&stru_140079C88);
    }
  }
}
