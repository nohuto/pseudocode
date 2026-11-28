/*
 * XREFs of WluiNotifyUserIsLoggedOn @ 0x140022950
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140021300 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     sub_140009FE0 @ 0x140009FE0 (sub_140009FE0.c)
 */

void WluiNotifyUserIsLoggedOn()
{
  LANGID ThreadUILanguage; // di
  int v1; // ebx
  int v2; // [rsp+20h] [rbp-28h]

  ThreadUILanguage = GetThreadUILanguage();
  EnterCriticalSection(&stru_140078CC8);
  v1 = sub_140009FE0();
  LeaveCriticalSection(&stru_140078CC8);
  if ( v1 )
  {
    v2 = ThreadUILanguage;
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x11u, 0LL, Binding, v2);
  }
}
