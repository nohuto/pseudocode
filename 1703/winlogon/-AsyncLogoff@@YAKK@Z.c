/*
 * XREFs of ?AsyncLogoff@@YAKK@Z @ 0x140002C54
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140002A10 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003DC80 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003E030 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003EAB8 (-WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003ED14 (-WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140041BA0 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateForceLogoff_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140044690 (-WLGeneric_InitiateForceLogoff_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?AsyncLogoffCb@@YAXPEAXE@Z @ 0x140044950 (-AsyncLogoffCb@@YAXPEAXE@Z.c)
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x140048C80 (-TSJobCallback@@YAXPEAXE@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004A6F0 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x140062A6C (-LogonHoursTakeAction@CUser@@AEAAKXZ.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x140065CA4 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 __fastcall AsyncLogoff(PVOID Context)
{
  unsigned int v1; // edi
  DWORD LastError; // ebx
  _DWORD *v3; // rsi
  int v4; // eax
  unsigned int v5; // edi
  CSession *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r9

  v1 = (unsigned int)Context;
  LastError = 0;
  v3 = (_DWORD *)((char *)qword_140096AE8 + 100);
  if ( !*((_DWORD *)qword_140096AE8 + 25) )
    GetProductInfo(0xAu, 0, 0, 0, (PDWORD)qword_140096AE8 + 25);
  if ( *v3 == 119 )
    v1 |= 0x14u;
  if ( !dword_1400968C4 || (v1 & 4) != 0 )
  {
    if ( g_pThreadPool )
    {
      if ( TrySubmitThreadpoolCallback(ShutdownWindowsWorkerThread, (PVOID)v1, &g_TpEnvironment) )
        return LastError;
      LastError = GetLastError();
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return LastError;
      }
      v7 = 37LL;
      v8 = LastError;
    }
    else
    {
      v4 = TpSimpleTryPost(ShutdownWindowsWorkerThread, (PVOID)v1, 0LL);
      v5 = v4;
      if ( v4 >= 0 )
        return LastError;
      LastError = RtlNtStatusToDosError(v4);
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return LastError;
      }
      v7 = 36LL;
      v8 = v5;
    }
    WPP_SF_D(*((_QWORD *)v6 + 2), v7, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids, v8);
    return LastError;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_cbcdba13a4723c207706262f3ccadb71_Traceguids);
  }
  return 1271;
}
