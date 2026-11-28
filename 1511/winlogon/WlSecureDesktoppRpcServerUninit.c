/*
 * XREFs of WlSecureDesktoppRpcServerUninit @ 0x14001ECA8
 * Callers:
 *     WlSecureDesktoppRpcServerInit @ 0x14001EB20 (WlSecureDesktoppRpcServerInit.c)
 *     WlSecureDesktopiShutdown @ 0x140020E4C (WlSecureDesktopiShutdown.c)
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
  if ( dword_140079D84 )
  {
    v1 = RpcEpUnregister(L"`", BindingVector, &UuidVector);
    v2 = dword_140079D84;
    v0 = v1;
    if ( !v1 )
      v2 = 0;
    dword_140079D84 = v2;
  }
  if ( BindingVector )
  {
    v0 = RpcBindingVectorFree(&BindingVector);
    v3 = BindingVector;
    if ( !v0 )
      v3 = 0LL;
    BindingVector = v3;
  }
  if ( dword_140079D80 )
  {
    v0 = RpcServerUnregisterIf(L"`", 0LL, 1u);
    v4 = dword_140079D80;
    if ( !v0 )
      v4 = 0;
    dword_140079D80 = v4;
  }
  return v0;
}
