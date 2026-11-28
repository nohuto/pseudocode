/*
 * XREFs of I_WMsgkSendMessage @ 0x140011CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140011D50 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x14002D8E0 (_guard_dispatch_icall_nop.c)
 */

RPC_STATUS __fastcall I_WMsgkSendMessage(
        struct _RPC_ASYNC_STATE *a1,
        RPC_BINDING_HANDLE BindingHandle,
        unsigned int a3,
        unsigned int a4)
{
  RPC_STATUS result; // eax
  unsigned int v8; // edx
  int v9[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v8 = 1818;
    return RpcAsyncAbortCall(a1, v8);
  }
  if ( (__int64 (__fastcall *)(unsigned int, unsigned int, struct _RPC_ASYNC_STATE *, int *))qword_140097490 == WMsgKMessageHandler )
    result = WMsgKMessageHandler(a3, a4, a1, v9);
  else
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, struct _RPC_ASYNC_STATE *, int *))qword_140097490)(a3, a4, a1, v9);
  if ( result )
  {
    v8 = v9[0];
    if ( !v9[0] )
      return RpcAsyncCompleteCall(a1, 0LL);
    return RpcAsyncAbortCall(a1, v8);
  }
  return result;
}
