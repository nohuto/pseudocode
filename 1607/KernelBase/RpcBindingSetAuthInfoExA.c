/*
 * XREFs of RpcBindingSetAuthInfoExA @ 0x18007E0D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __stdcall RpcBindingSetAuthInfoExA(
        RPC_BINDING_HANDLE Binding,
        RPC_CSTR ServerPrincName,
        unsigned int AuthnLevel,
        unsigned int AuthnSvc,
        RPC_AUTH_IDENTITY_HANDLE AuthIdentity,
        unsigned int AuthzSvc,
        RPC_SECURITY_QOS *SecurityQos)
{
  return 14;
}
