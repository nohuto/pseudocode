/*
 * XREFs of WlSecureDesktoppRpcServerUninit @ 0x1400232D8
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x140004BA8 (WlSecureDesktopiShutdown.c)
 *     WlSecureDesktoppRpcServerInit @ 0x140022BE4 (WlSecureDesktoppRpcServerInit.c)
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
  if ( dword_140097468 )
  {
    v1 = RpcEpUnregister(&unk_140073120, BindingVector, &UuidVector);
    v2 = dword_140097468;
    v0 = v1;
    if ( !v1 )
      v2 = 0;
    dword_140097468 = v2;
  }
  if ( BindingVector )
  {
    v0 = RpcBindingVectorFree(&BindingVector);
    v3 = BindingVector;
    if ( !v0 )
      v3 = 0LL;
    BindingVector = v3;
  }
  if ( dword_14009746C )
  {
    v0 = RpcServerUnregisterIf(&unk_140073120, 0LL, 1u);
    v4 = dword_14009746C;
    if ( !v0 )
      v4 = 0;
    dword_14009746C = v4;
  }
  return v0;
}
