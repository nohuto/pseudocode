/*
 * XREFs of ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400229C0
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400161E0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     StateMachineRun @ 0x140018D60 (StateMachineRun.c)
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140008180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     sub_14000AFF0 @ 0x14000AFF0 (sub_14000AFF0.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000B380 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiFinishOperation @ 0x140022B1C (WluiFinishOperation.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x140022BC0 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     IsWinLogonExtPresent @ 0x140029794 (IsWinLogonExtPresent.c)
 *     IsLoadLocalFontsPresent @ 0x140029FC4 (IsLoadLocalFontsPresent.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_lll @ 0x1400415C4 (WPP_SF_lll.c)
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 219LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 144LL) == 2 )
  {
    if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x1000) != 0 && *((_BYTE *)v2 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v2 + 2), 220LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
    v4 = &WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(*(_QWORD *)(v1 + 24) + 424LL) )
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
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 221LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
        }
        v5 = WaitForSingleObject(IsReadyForDesktopSwitch, 0x1388u);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 222LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, v5);
        }
        CloseHandle(IsReadyForDesktopSwitch);
      }
    }
    if ( (unsigned __int8)IsLoadLocalFontsPresent() )
    {
      if ( g_fLaunchedFirstLogonAnimation )
      {
        v6 = WluiFinishOperation(6LL, g_fShellStartupReached != 0 ? 120000 : 6000);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_lll(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            223LL,
            &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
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
    if ( *(_DWORD *)(*(_QWORD *)(v1 + 24) + 424LL) )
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
      WluiFinishOperation(3LL, 1000LL);
    }
    if ( (unsigned __int8)IsWinLogonExtPresent() )
    {
      EnterCriticalSection(&stru_140078CC8);
      sub_14000AFF0(1);
      LeaveCriticalSection(&stru_140078CC8);
    }
  }
}
