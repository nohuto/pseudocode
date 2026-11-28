/*
 * XREFs of EfsKRpcNotifyEnterpriseFileCleanup @ 0x1C00525C4
 * Callers:
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C0215540 (EfsNotifyEnterpriseFileCleanupClient.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN EfsKRpcNotifyEnterpriseFileCleanup()
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 5u, 0LL, g_RpcBindingHandle);
}
