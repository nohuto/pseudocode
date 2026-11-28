/*
 * XREFs of WluiNotifyUserIsLoggedOn @ 0x140028498
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C750 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14000E440 (WluiiWaitForServer.c)
 */

void __fastcall WluiNotifyUserIsLoggedOn(unsigned __int16 a1)
{
  int v2; // ebx
  int v3; // [rsp+20h] [rbp-28h]

  EnterCriticalSection(&stru_14008FF78);
  v2 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_14008FF78);
  if ( v2 )
  {
    v3 = a1;
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x12u, 0LL, Binding, v3);
  }
}
