/*
 * XREFs of ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x14001008C
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000ADB0 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140021300 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 */

void __fastcall WLEventWriteStartStopScenario(
        char a1,
        const struct _EVENT_DESCRIPTOR *a2,
        const struct _GUID *a3,
        int a4)
{
  GUID v7; // xmm0
  GUID ActivityId; // [rsp+20h] [rbp-48h] BYREF
  int *v9; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-30h]
  int v11; // [rsp+3Ch] [rbp-2Ch]
  int v12; // [rsp+88h] [rbp+20h] BYREF

  v12 = a4;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, a2) )
  {
    v7 = *a3;
    v11 = 0;
    v9 = &v12;
    v10 = 4;
    ActivityId = v7;
    EtwEventActivityIdControl(2u, &ActivityId);
    if ( a1 )
      EtwEventWriteStartScenario(g_TraceRegHandle, a2, 1u, (PEVENT_DATA_DESCRIPTOR)&v9);
    else
      EtwEventWriteEndScenario(g_TraceRegHandle, a2, 1u, (PEVENT_DATA_DESCRIPTOR)&v9);
  }
}
