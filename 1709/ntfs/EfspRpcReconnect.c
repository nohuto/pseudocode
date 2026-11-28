/*
 * XREFs of EfspRpcReconnect @ 0x1C02249A8
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C02248CC (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C022493C (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C005AD10) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
