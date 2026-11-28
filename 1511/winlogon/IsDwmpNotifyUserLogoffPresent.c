/*
 * XREFs of IsDwmpNotifyUserLogoffPresent @ 0x14002BDB4
 * Callers:
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140008280 (-WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008450 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001B350 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x14001BB00 (WinMain.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14002C150 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDwmpNotifyUserLogoffPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_140079430 == 1 )
    return 1;
  if ( dword_140079430 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_140079430 = 2 - (v1 != 0);
  return result;
}
