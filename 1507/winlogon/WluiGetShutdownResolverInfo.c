/*
 * XREFs of WluiGetShutdownResolverInfo @ 0x14000ED14
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C380 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     sub_140009FE0 @ 0x140009FE0 (sub_140009FE0.c)
 */

__int64 WluiGetShutdownResolverInfo()
{
  unsigned int v0; // ebx
  int v1; // edi

  v0 = 21;
  EnterCriticalSection(&stru_140078CC8);
  v1 = sub_140009FE0();
  LeaveCriticalSection(&stru_140078CC8);
  if ( v1 )
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           0x16u,
                           0LL,
                           Binding,
                           &g_fResolverShown,
                           &g_fResolverForceClicked,
                           &g_dwResolverWaitTime).Pointer;
  return v0;
}
