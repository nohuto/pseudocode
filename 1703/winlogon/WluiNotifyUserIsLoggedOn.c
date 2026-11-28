/*
 * XREFs of WluiNotifyUserIsLoggedOn @ 0x140028704
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014510 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x140016290 (WluiiWaitForServer.c)
 */

void __fastcall WluiNotifyUserIsLoggedOn(unsigned __int16 a1)
{
  int v2; // ebx
  int v3; // [rsp+20h] [rbp-28h]

  EnterCriticalSection(&stru_140097308);
  v2 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_140097308);
  if ( v2 )
  {
    v3 = a1;
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x12u, 0LL, Binding, v3);
  }
}
