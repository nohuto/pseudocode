/*
 * XREFs of WluiWaitForUnlock @ 0x140003924
 * Callers:
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400031A0 (-WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     sub_14001A6A0 @ 0x14001A6A0 (sub_14001A6A0.c)
 */

__int64 WluiWaitForUnlock()
{
  unsigned int v0; // ebx
  int v1; // edi

  v0 = 21;
  EnterCriticalSection(&stru_140079C88);
  v1 = sub_14001A6A0();
  LeaveCriticalSection(&stru_140079C88);
  if ( v1 )
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 3u, 0LL, Binding).Pointer;
  return v0;
}
