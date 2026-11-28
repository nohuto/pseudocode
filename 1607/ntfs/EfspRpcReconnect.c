/*
 * XREFs of EfspRpcReconnect @ 0x1C0209480
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C02093AC (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C0209418 (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  char result; // al

  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C0054AE0) )
    return g_RpcBindingHandleBound;
  result = 1;
  g_RpcBindingHandleBound = 1;
  return result;
}
