/*
 * XREFs of WluiDisplayWelcome @ 0x140027DB0
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B7E0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14000E440 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiDisplayWelcome(int a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  int v7; // [rsp+20h] [rbp-28h]

  *a2 = 0;
  v4 = 21;
  EnterCriticalSection(&stru_14008FF78);
  v5 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_14008FF78);
  if ( v5 )
  {
    v7 = a1;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 9u, 0LL, Binding, v7, a2).Pointer;
  }
  return v4;
}
