/*
 * XREFs of EfsGenerateKeyClient @ 0x1C02097C0
 * Callers:
 *     EfsGenerateKey @ 0x1C0208FF8 (EfsGenerateKey.c)
 * Callees:
 *     EfsAcquireRpcHandle @ 0x1C020931C (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x1C02093AC (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C0209418 (EfsRpcTryToReconnect.c)
 */

__int64 __fastcall EfsGenerateKeyClient(
        int a1,
        __int64 a2,
        unsigned __int8 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int Pointer; // ebx
  int v13; // [rsp+20h] [rbp-88h]
  CLIENT_CALL_RETURN v14; // [rsp+20h] [rbp-88h]
  int v15; // [rsp+30h] [rbp-78h]
  CLIENT_CALL_RETURN v16; // [rsp+30h] [rbp-78h]

  if ( !EfsAcquireRpcHandle() )
    return (unsigned int)-1073610729;
  v15 = a3;
  v13 = a1;
  Pointer = (unsigned int)NdrClientCall3(
                            (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                            2u,
                            0LL,
                            g_RpcBindingHandle,
                            v13,
                            a2,
                            v15,
                            a4,
                            a5,
                            a6,
                            a7).Pointer;
  if ( ((Pointer + 1073610729) & 0xFFFFFFFA) != 0 || Pointer == -1073610728 )
    goto LABEL_6;
  if ( EfsRpcTryToReconnect() )
  {
    LODWORD(v16.Pointer) = a3;
    LODWORD(v14.Pointer) = a1;
    Pointer = (unsigned int)NdrClientCall3(
                              (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                              2u,
                              0LL,
                              g_RpcBindingHandle,
                              v14.Simple,
                              a2,
                              v16.Simple,
                              a4,
                              a5,
                              a6,
                              a7).Pointer;
LABEL_6:
    EfsReleaseRpcHandle();
  }
  return Pointer;
}
