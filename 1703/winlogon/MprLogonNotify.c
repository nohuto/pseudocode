/*
 * XREFs of MprLogonNotify @ 0x14006A380
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E0E0 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     NoNeedToNotify @ 0x140029870 (NoNeedToNotify.c)
 *     MprBindServer @ 0x140069FE4 (MprBindServer.c)
 */

__int64 __fastcall MprLogonNotify(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int Pointer; // ebx
  RPC_BINDING_HANDLE Binding; // [rsp+78h] [rbp+20h] BYREF

  Binding = 0LL;
  if ( (unsigned int)NoNeedToNotify(1) )
    return 0LL;
  result = MprBindServer(&Binding);
  if ( !(_DWORD)result )
  {
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_140073450, 0, 0LL, Binding, a1, *a2, a3).Pointer;
    RpcBindingUnbind(Binding);
    RpcBindingFree((RPC_BINDING_HANDLE *)Binding);
    return Pointer;
  }
  return result;
}
