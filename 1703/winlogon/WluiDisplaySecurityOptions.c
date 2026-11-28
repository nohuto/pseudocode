/*
 * XREFs of WluiDisplaySecurityOptions @ 0x140071BEC
 * Callers:
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x140065CA4 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x140016290 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiDisplaySecurityOptions(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  int v5; // edi

  *a2 = 0;
  v4 = 21;
  EnterCriticalSection(&stru_140097308);
  v5 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_140097308);
  if ( v5 )
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 6u, 0LL, Binding, a1, a2).Pointer;
  return v4;
}
