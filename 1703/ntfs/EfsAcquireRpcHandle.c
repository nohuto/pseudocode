/*
 * XREFs of EfsAcquireRpcHandle @ 0x1C0214AEC
 * Callers:
 *     EfsDecryptFekClient @ 0x1C0214CB0 (EfsDecryptFekClient.c)
 *     EfsGenerateDirEfsClient @ 0x1C0215028 (EfsGenerateDirEfsClient.c)
 *     EfsGenerateKeyClient @ 0x1C0215198 (EfsGenerateKeyClient.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C0215540 (EfsNotifyEnterpriseFileCleanupClient.c)
 *     EfsNotifyEnterpriseFileWriteClient @ 0x1C02155E8 (EfsNotifyEnterpriseFileWriteClient.c)
 * Callees:
 *     <none>
 */

char EfsAcquireRpcHandle()
{
  char v0; // bl

  v0 = 0;
  if ( g_RpcBindingHandle )
  {
    KeWaitForSingleObject(&g_RpcBindingEvent, Executive, 0, 0, 0LL);
    if ( g_RpcBindingHandleBound )
    {
      if ( !g_RpcReconnecting )
      {
        _InterlockedIncrement(&g_RpcBindingHandleReference);
        v0 = 1;
      }
    }
    else
    {
      if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C0056D20) )
      {
        g_RpcBindingHandleBound = 1;
        _InterlockedIncrement(&g_RpcBindingHandleReference);
      }
      v0 = g_RpcBindingHandleBound;
    }
    KeSetEvent(&g_RpcBindingEvent, 0, 0);
  }
  return v0;
}
