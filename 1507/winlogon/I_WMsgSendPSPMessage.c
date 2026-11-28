/*
 * XREFs of I_WMsgSendPSPMessage @ 0x140054A60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 */

RPC_STATUS __fastcall I_WMsgSendPSPMessage(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE BindingHandle,
        unsigned int a3,
        __int128 *a4)
{
  unsigned int v6; // edx
  RPC_STATUS result; // eax
  unsigned int v8; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+28h] [rbp-30h] BYREF

  v9 = *a4;
  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v6 = 1818;
    return RpcAsyncAbortCall(pAsync, v6);
  }
  result = qword_140078DE0(a3, &v9, pAsync, &v8);
  if ( result )
  {
    v6 = v8;
    if ( !v8 )
      return RpcAsyncCompleteCall(pAsync, 0LL);
    return RpcAsyncAbortCall(pAsync, v6);
  }
  return result;
}
