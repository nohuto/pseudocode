/*
 * XREFs of EfspRpcReconnect @ 0x1C01F1D74
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C01F1CA0 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C01F1D0C (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  char result; // al

  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C00524F0) )
    return g_RpcBindingHandleBound;
  result = 1;
  g_RpcBindingHandleBound = 1;
  return result;
}
