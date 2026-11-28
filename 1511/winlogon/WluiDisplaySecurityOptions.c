/*
 * XREFs of WluiDisplaySecurityOptions @ 0x14005A4BC
 * Callers:
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x14004D768 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     sub_14001A6A0 @ 0x14001A6A0 (sub_14001A6A0.c)
 */

__int64 __fastcall WluiDisplaySecurityOptions(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // edi

  v4 = 21;
  EnterCriticalSection(&stru_140079C88);
  v5 = sub_14001A6A0();
  LeaveCriticalSection(&stru_140079C88);
  if ( v5 )
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 6u, 0LL, Binding, a1, a2).Pointer;
  return v4;
}
