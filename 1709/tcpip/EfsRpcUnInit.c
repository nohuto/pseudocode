/*
 * XREFs of EfsRpcUnInit @ 0x1C0222974
 * Callers:
 *     WfpAleInitializeIo @ 0x1C00B356C (WfpAleInitializeIo.c)
 *     WfpAleShutdownIo @ 0x1C015A8F8 (WfpAleShutdownIo.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x1C0222CA0 (TlgUnregisterAggregateProvider.c)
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
