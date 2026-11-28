/*
 * XREFs of EfsGenerateDirEfsClient @ 0x1C0209674
 * Callers:
 *     GenerateDirEfs @ 0x1C02090B0 (GenerateDirEfs.c)
 * Callees:
 *     EfsAcquireRpcHandle @ 0x1C020931C (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x1C02093AC (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C0209418 (EfsRpcTryToReconnect.c)
 */

__int64 __fastcall EfsGenerateDirEfsClient(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  CLIENT_CALL_RETURN v8; // rbx
  CLIENT_CALL_RETURN v10; // [rsp+20h] [rbp-58h]

  if ( !EfsAcquireRpcHandle() )
  {
    LODWORD(v8.Pointer) = -1073610729;
    return LODWORD(v8.Pointer);
  }
  v8.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 3u, 0LL, g_RpcBindingHandle, a1, a2, a3, a4).Pointer;
  if ( ((LODWORD(v8.Pointer) + 1073610729) & 0xFFFFFFFA) != 0 || LODWORD(v8.Pointer) == -1073610728 )
    goto LABEL_6;
  if ( EfsRpcTryToReconnect() )
  {
    LODWORD(v10.Pointer) = a1;
    LODWORD(v8.Pointer) = (unsigned int)NdrClientCall3(
                                          (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                                          3u,
                                          0LL,
                                          g_RpcBindingHandle,
                                          v10.Simple,
                                          a2,
                                          a3,
                                          a4,
                                          LODWORD(v8.Pointer),
                                          v8.Simple).Pointer;
LABEL_6:
    EfsReleaseRpcHandle();
  }
  return LODWORD(v8.Pointer);
}
