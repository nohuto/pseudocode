/*
 * XREFs of I_WMsgkSendMessage @ 0x14000AC10
 * Callers:
 *     <none>
 * Callees:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000ACA0 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 */

RPC_STATUS __fastcall I_WMsgkSendMessage(
        struct _RPC_ASYNC_STATE *a1,
        RPC_BINDING_HANDLE BindingHandle,
        unsigned int a3,
        unsigned int a4)
{
  RPC_STATUS result; // eax
  unsigned int v8; // edx
  int v9[6]; // [rsp+20h] [rbp-18h] BYREF

  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v8 = 1818;
    return RpcAsyncAbortCall(a1, v8);
  }
  if ( (char *)qword_140078DD8 == (char *)WMsgKMessageHandler )
    result = WMsgKMessageHandler(a3, a4, a1, v9);
  else
    result = qword_140078DD8(a3, a4, a1, v9);
  if ( result )
  {
    v8 = v9[0];
    if ( !v9[0] )
      return RpcAsyncCompleteCall(a1, 0LL);
    return RpcAsyncAbortCall(a1, v8);
  }
  return result;
}
