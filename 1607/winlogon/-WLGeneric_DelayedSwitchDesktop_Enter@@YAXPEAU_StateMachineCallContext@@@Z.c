/*
 * XREFs of ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000C0B0
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000E680 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     StateMachineRun @ 0x14001AC60 (StateMachineRun.c)
 * Callees:
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x14000C000 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiiShutdownImpl @ 0x14000C230 (WluiiShutdownImpl.c)
 *     WluiFinishOperation @ 0x14000C6A8 (WluiFinishOperation.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14001BE40 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140023080 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     IsWinLogonExtPresent @ 0x14002C774 (IsWinLogonExtPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14002CFA4 (IsLoadLocalFontsPresent.c)
 *     WPP_SF_lll @ 0x14004629C (WPP_SF_lll.c)
 */

void __fastcall WLGeneric_DelayedSwitchDesktop_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  CMachine *v2; // rcx
  HANDLE v3; // rbp
  const EVENT_DESCRIPTOR *v4; // rcx
  DWORD v5; // eax
  int v6; // r8d

  v1 = *((_QWORD *)a1 + 1);
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 218LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 144LL) == 2 )
  {
    if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x1000) != 0 && *((_BYTE *)v2 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v2 + 2), 219LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
    v4 = &WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(*(_QWORD *)(v1 + 24) + 440LL) )
      v4 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v4);
  }
  else
  {
    if ( (unsigned __int8)IsWinLogonExtPresent() )
    {
      v3 = WluiNotifyIsReadyForDesktopSwitch();
      if ( v3 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 220LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
        }
        v5 = WaitForSingleObject(v3, 0x1388u);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 221LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v5);
        }
        CloseHandle(v3);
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
            222LL,
            &WPP_173082a1214232439ef32184bbe2f599_Traceguids,
            6LL,
            g_fShellStartupReached != 0 ? 120000 : 6000,
            v6);
        }
        CSession::SwitchDesktop(*(_QWORD *)(v1 + 16), 2LL, 0LL, 0LL, 0);
      }
      else
      {
        CSession::SwitchDesktop(*(_QWORD *)(v1 + 16), 2LL, 0LL, 1000LL, 55);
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
      WluiFinishOperation(3LL, 1000LL);
    }
    if ( (unsigned __int8)IsWinLogonExtPresent() )
    {
      EnterCriticalSection(&stru_14008FF78);
      WluiiShutdownImpl(1LL);
      LeaveCriticalSection(&stru_14008FF78);
    }
  }
}
