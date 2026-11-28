/*
 * XREFs of ?AsyncLogoff@@YAKK@Z @ 0x14000FD10
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000ADB0 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140038FB0 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140039450 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003C4C0 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateForceLogoff_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003D970 (-WLGeneric_InitiateForceLogoff_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?AsyncLogoffCb@@YAXPEAXE@Z @ 0x14003DC90 (-AsyncLogoffCb@@YAXPEAXE@Z.c)
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x14003F1A0 (-TSJobCallback@@YAXPEAXE@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140040030 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x14004A124 (-LogonHoursTakeAction@CUser@@AEAAKXZ.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x14004C2A8 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall AsyncLogoff(PVOID Context)
{
  DWORD LastError; // ebx
  int v2; // eax
  unsigned int v3; // edi
  CMachine *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r9

  LastError = 0;
  if ( !dword_1400784EC || ((unsigned __int8)Context & 4) != 0 )
  {
    if ( g_pThreadPool )
    {
      if ( TrySubmitThreadpoolCallback(
             (PTP_SIMPLE_CALLBACK)ShutdownWindowsWorkerThread,
             (PVOID)(unsigned int)Context,
             &g_TpEnvironment) )
      {
        return LastError;
      }
      LastError = GetLastError();
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return LastError;
      }
      v5 = 35LL;
      v6 = LastError;
    }
    else
    {
      v2 = TpSimpleTryPost((PTP_SIMPLE_CALLBACK)ShutdownWindowsWorkerThread, (PVOID)(unsigned int)Context, 0LL);
      v3 = v2;
      if ( v2 >= 0 )
        return LastError;
      LastError = RtlNtStatusToDosError(v2);
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return LastError;
      }
      v5 = 34LL;
      v6 = v3;
    }
    WPP_SF_D(*((_QWORD *)v4 + 2), v5, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids, v6);
    return LastError;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids);
  }
  return 1271;
}
