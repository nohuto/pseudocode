/*
 * XREFs of WluiNotifyUserIsLoggedOn @ 0x140026B04
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018C70 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     sub_14001A6A0 @ 0x14001A6A0 (sub_14001A6A0.c)
 */

void __fastcall WluiNotifyUserIsLoggedOn(unsigned __int16 a1)
{
  int v2; // ebx
  int v3; // [rsp+20h] [rbp-28h]

  EnterCriticalSection(&stru_140079C88);
  v2 = sub_14001A6A0();
  LeaveCriticalSection(&stru_140079C88);
  if ( v2 )
  {
    v3 = a1;
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x12u, 0LL, Binding, v3);
  }
}
