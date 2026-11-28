/*
 * XREFs of WluiDisplaySecurityOptions @ 0x140058D98
 * Callers:
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x14004C2A8 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     sub_140009FE0 @ 0x140009FE0 (sub_140009FE0.c)
 */

__int64 __fastcall WluiDisplaySecurityOptions(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // edi

  v4 = 21;
  EnterCriticalSection(&stru_140078CC8);
  v5 = sub_140009FE0();
  LeaveCriticalSection(&stru_140078CC8);
  if ( v5 )
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 6u, 0LL, Binding, a1, a2).Pointer;
  return v4;
}
