/*
 * XREFs of WlSecureDesktoppRpcServerUninit @ 0x140025E94
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x140025D08 (WlSecureDesktopiShutdown.c)
 *     WlSecureDesktoppRpcServerInit @ 0x140025F3C (WlSecureDesktoppRpcServerInit.c)
 * Callees:
 *     <none>
 */

__int64 WlSecureDesktoppRpcServerUninit()
{
  unsigned __int32 v0; // edx
  RPC_STATUS v1; // eax
  int v2; // ecx
  RPC_BINDING_VECTOR *v3; // rax
  int v4; // eax

  v0 = 0;
  if ( dword_140090098 )
  {
    v1 = RpcEpUnregister(&unk_14006D1D0, qword_140090090, &stru_14008FF68);
    v2 = dword_140090098;
    v0 = v1;
    if ( !v1 )
      v2 = 0;
    dword_140090098 = v2;
  }
  if ( qword_140090090 )
  {
    v0 = RpcBindingVectorFree(&qword_140090090);
    v3 = qword_140090090;
    if ( !v0 )
      v3 = 0LL;
    qword_140090090 = v3;
  }
  if ( dword_14009009C )
  {
    v0 = RpcServerUnregisterIf(&unk_14006D1D0, 0LL, 1u);
    v4 = dword_14009009C;
    if ( !v0 )
      v4 = 0;
    dword_14009009C = v4;
  }
  return v0;
}
