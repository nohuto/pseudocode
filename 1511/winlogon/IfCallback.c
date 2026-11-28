/*
 * XREFs of IfCallback @ 0x140026BF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 */

__int64 __fastcall IfCallback(RPC_IF_HANDLE InterfaceUuid, void *Context)
{
  _DWORD RpcCallAttributes[28]; // [rsp+20h] [rbp-88h] BYREF

  memset_0(RpcCallAttributes, 0, sizeof(RpcCallAttributes));
  RpcCallAttributes[0] = 2;
  RpcCallAttributes[1] = 0;
  if ( RpcServerInqCallAttributesW(Context, RpcCallAttributes) )
    return 5LL;
  else
    return RpcCallAttributes[13] == 0 ? 5 : 0;
}
