/*
 * XREFs of EfsRpcUnInit @ 0x1C020F6D8
 * Callers:
 *     WfpAleInitializeIo @ 0x1C009F0C8 (WfpAleInitializeIo.c)
 *     WfpAleShutdownIo @ 0x1C0150780 (WfpAleShutdownIo.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x1C020F9F8 (TlgUnregisterAggregateProvider.c)
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    TlgUnregisterAggregateProvider();
  }
}
