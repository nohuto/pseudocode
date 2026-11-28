/*
 * XREFs of EfspRpcReconnect @ 0x1C0214C5C
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C0214B80 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C0214BF0 (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  char result; // al

  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C0056D20) )
    return g_RpcBindingHandleBound;
  result = 1;
  g_RpcBindingHandleBound = 1;
  return result;
}
