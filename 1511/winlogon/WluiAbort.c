/*
 * XREFs of WluiAbort @ 0x140020CA8
 * Callers:
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140004D2C (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     WluiShutdown @ 0x140020C38 (WluiShutdown.c)
 * Callees:
 *     sub_140020D30 @ 0x140020D30 (sub_140020D30.c)
 */

__int64 WluiAbort()
{
  unsigned int Pointer; // ebx
  BOOL v1; // edi

  Pointer = 1937;
  v1 = TryEnterCriticalSection(&stru_140079C88);
  if ( (unsigned int)sub_140020D30() )
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, 0LL, Binding).Pointer;
  if ( v1 )
    LeaveCriticalSection(&stru_140079C88);
  return Pointer;
}
