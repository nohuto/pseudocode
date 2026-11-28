/*
 * XREFs of EfsKRpcNotifyEnterpriseFileCleanup @ 0x1C0051E04
 * Callers:
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C0209968 (EfsNotifyEnterpriseFileCleanupClient.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN EfsKRpcNotifyEnterpriseFileCleanup()
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 5u, 0LL, g_RpcBindingHandle);
}
