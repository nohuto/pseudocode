/*
 * XREFs of ?WMsgReconnectionUpdateHandler@@YAHPEAU_RECONNECTION_UPDATE_INFO@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14004E200
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 */

__int64 __fastcall WMsgReconnectionUpdateHandler(
        struct _RECONNECTION_UPDATE_INFO *a1,
        struct _RPC_ASYNC_STATE *a2,
        int *a3)
{
  __int64 v5; // rax

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x73u, (__int64)&WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
  }
  v5 = xGlobalContext;
  *(_OWORD *)(xGlobalContext + 152LL) = *(_OWORD *)a1;
  *(_OWORD *)(v5 + 168) = *((_OWORD *)a1 + 1);
  *(_OWORD *)(v5 + 184) = *((_OWORD *)a1 + 2);
  *(_OWORD *)(v5 + 200) = *((_OWORD *)a1 + 3);
  *(_OWORD *)(v5 + 216) = *((_OWORD *)a1 + 4);
  *(_OWORD *)(v5 + 232) = *((_OWORD *)a1 + 5);
  WlStateMachineSetSignal(0x19u, 0LL);
  *a3 = 0;
  return 1LL;
}
