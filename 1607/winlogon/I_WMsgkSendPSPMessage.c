/*
 * XREFs of I_WMsgkSendPSPMessage @ 0x140028DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140028E60 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x14002E560 (_guard_dispatch_icall_nop.c)
 */

RPC_STATUS __fastcall I_WMsgkSendPSPMessage(
        struct _RPC_ASYNC_STATE *a1,
        RPC_BINDING_HANDLE BindingHandle,
        unsigned int a3,
        __int128 *a4)
{
  RPC_STATUS result; // eax
  unsigned int v7; // edx
  int v8; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+38h] [rbp-30h] BYREF

  v9 = *a4;
  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v7 = 1818;
    return RpcAsyncAbortCall(a1, v7);
  }
  if ( (__int64 (__fastcall *)(unsigned int, struct tagPOWERSTATEPARAMS *, struct _RPC_ASYNC_STATE *, int *))qword_1400900C8 == WMsgPSPHandler )
    result = WMsgPSPHandler(a3, (struct tagPOWERSTATEPARAMS *)&v9, a1, &v8);
  else
    result = ((__int64 (__fastcall *)(_QWORD, __int128 *, struct _RPC_ASYNC_STATE *, int *))qword_1400900C8)(
               a3,
               &v9,
               a1,
               &v8);
  if ( result )
  {
    v7 = v8;
    if ( !v8 )
      return RpcAsyncCompleteCall(a1, 0LL);
    return RpcAsyncAbortCall(a1, v7);
  }
  return result;
}
