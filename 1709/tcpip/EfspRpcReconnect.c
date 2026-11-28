/*
 * XREFs of EfspRpcReconnect @ 0x1C02229AC
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C0222898 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C0222908 (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &_volatile_metadata) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
