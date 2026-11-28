/*
 * XREFs of EfsRpcInit @ 0x1C0218428
 * Callers:
 *     WfpAleInitializeIo @ 0x1C00B356C (WfpAleInitializeIo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TlgRegisterAggregateProviderEx @ 0x1C0217C8C (TlgRegisterAggregateProviderEx.c)
 */

__int64 EfsRpcInit()
{
  unsigned int v0; // ebx
  unsigned __int32 v1; // eax
  __int64 v2; // rdx
  RPC_BINDING_HANDLE Binding; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v5[5]; // [rsp+28h] [rbp-41h] BYREF
  RPC_BINDING_HANDLE_SECURITY_V1_W Security; // [rsp+50h] [rbp-19h] BYREF
  RPC_BINDING_HANDLE_TEMPLATE_V1_W Template; // [rsp+78h] [rbp+Fh] BYREF

  v0 = 0;
  Binding = 0LL;
  g_RpcBindingHandle = 0LL;
  memset(&Template, 0, sizeof(Template));
  Template.ProtocolSequence = 3;
  Template.Version = 1;
  memset(v5, 0, sizeof(v5));
  v5[0] = 0x100000003LL;
  v5[1] = 0x300000001LL;
  v5[4] = SeExports->SeLocalSystemSid;
  memset(&Security, 0, sizeof(Security));
  Security.Version = 1;
  Security.SecurityQos = (RPC_SECURITY_QOS *)v5;
  Security.AuthnLevel = 6;
  Security.AuthnSvc = 10;
  v1 = RpcBindingCreateW(&Template, &Security, 0LL, &Binding);
  if ( v1 )
  {
    return v1;
  }
  else
  {
    g_RpcBindingHandle = Binding;
    KeInitializeEvent(&g_RpcBindingEvent, SynchronizationEvent, 1u);
    TlgRegisterAggregateProviderEx((TraceLoggingHProvider)&dword_1C01F1370, v2);
  }
  return v0;
}
