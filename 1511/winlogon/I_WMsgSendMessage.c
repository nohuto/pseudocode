/*
 * XREFs of I_WMsgSendMessage @ 0x140024250
 * Callers:
 *     <none>
 * Callees:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400242F0 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 */

int __fastcall I_WMsgSendMessage(
        struct _RPC_ASYNC_STATE *a1,
        RPC_BINDING_HANDLE BindingHandle,
        unsigned int a3,
        unsigned int a4,
        char a5)
{
  __int64 (__fastcall *v8)(_QWORD, _QWORD, struct _RPC_ASYNC_STATE *, int *); // rbx
  int result; // eax
  unsigned int v10; // edx
  int v11[6]; // [rsp+20h] [rbp-18h] BYREF

  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v10 = 1818;
    return RpcAsyncAbortCall(a1, v10);
  }
  if ( (a5 & 1) != 0 )
  {
    v8 = (__int64 (__fastcall *)(_QWORD, _QWORD, struct _RPC_ASYNC_STATE *, int *))qword_140079DE8;
  }
  else
  {
    v8 = (__int64 (__fastcall *)(_QWORD, _QWORD, struct _RPC_ASYNC_STATE *, int *))qword_140079DC0;
    if ( (int (*)(unsigned int, unsigned int, struct _RPC_ASYNC_STATE *, int *))qword_140079DC0 == WMsgMessageHandler )
    {
      result = WMsgMessageHandler(a3, a4, a1, v11);
      goto LABEL_5;
    }
  }
  result = v8(a3, a4, a1, v11);
LABEL_5:
  if ( !result )
    return result;
  v10 = v11[0];
  if ( v11[0] )
    return RpcAsyncAbortCall(a1, v10);
  return RpcAsyncCompleteCall(a1, 0LL);
}
