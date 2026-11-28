/*
 * XREFs of WluiAbort @ 0x14000C1D8
 * Callers:
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x14000B4E0 (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     WluiShutdown @ 0x14000C2A0 (WluiShutdown.c)
 * Callees:
 *     sub_14000C260 @ 0x14000C260 (sub_14000C260.c)
 */

__int64 WluiAbort()
{
  unsigned int Pointer; // ebx
  BOOL v1; // edi

  Pointer = 1937;
  v1 = TryEnterCriticalSection(&stru_140078CC8);
  if ( (unsigned int)sub_14000C260() )
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, 0LL, Binding).Pointer;
  if ( v1 )
    LeaveCriticalSection(&stru_140078CC8);
  return Pointer;
}
