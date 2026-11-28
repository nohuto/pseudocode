/*
 * XREFs of WluiGetShutdownResolverInfo @ 0x140020AF0
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140020350 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     sub_14001A6A0 @ 0x14001A6A0 (sub_14001A6A0.c)
 */

__int64 WluiGetShutdownResolverInfo()
{
  unsigned int v0; // ebx
  int v1; // edi

  v0 = 21;
  EnterCriticalSection(&stru_140079C88);
  v1 = sub_14001A6A0();
  LeaveCriticalSection(&stru_140079C88);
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
