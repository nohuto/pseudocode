/*
 * XREFs of WluiGetShutdownResolverInfo @ 0x140004274
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004450 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x140016290 (WluiiWaitForServer.c)
 */

__int64 WluiGetShutdownResolverInfo()
{
  unsigned int v0; // ebx
  int v1; // edi

  g_fResolverShown = 0;
  g_fResolverForceClicked = 0;
  g_dwResolverWaitTime = 0;
  v0 = 21;
  EnterCriticalSection(&stru_140097308);
  v1 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_140097308);
  if ( v1 )
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           0x17u,
                           0LL,
                           Binding,
                           &g_fResolverShown,
                           &g_fResolverForceClicked,
                           &g_dwResolverWaitTime).Pointer;
  return v0;
}
