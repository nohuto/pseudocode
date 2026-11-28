/*
 * XREFs of WluiDisplayWelcome @ 0x140018CC0
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018600 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     sub_140009FE0 @ 0x140009FE0 (sub_140009FE0.c)
 */

__int64 __fastcall WluiDisplayWelcome(int a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  int v7; // [rsp+20h] [rbp-28h]

  v4 = 21;
  EnterCriticalSection(&stru_140078CC8);
  v5 = sub_140009FE0();
  LeaveCriticalSection(&stru_140078CC8);
  if ( v5 )
  {
    v7 = a1;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 9u, 0LL, Binding, v7, a2).Pointer;
  }
  return v4;
}
