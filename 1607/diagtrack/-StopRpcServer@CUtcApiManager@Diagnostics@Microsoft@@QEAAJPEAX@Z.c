/*
 * XREFs of ?StopRpcServer@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX@Z @ 0x1800ADE40
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180097008 (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RPC_BINDING_VECTOR@@P6AXPEAU1@@Z$1?WpRpcBindingVectorFree@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAU_RPC_BINDING_VECTOR@@XZ @ 0x1800446F0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RPC_BINDING_VECTOR@@P6AXPEAU1@@Z$1-W.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::StopRpcServer(
        Microsoft::Diagnostics::CUtcApiManager *this,
        void *a2)
{
  RPC_BINDING_VECTOR **v3; // rax
  RPC_STATUS v4; // eax
  signed int v5; // ebx
  __int64 v6; // rdx
  RPC_STATUS v7; // eax
  RPC_STATUS v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RPC_BINDING_VECTOR *BindingVector; // [rsp+30h] [rbp+8h] BYREF
  RPC_BINDING_VECTOR *v12; // [rsp+40h] [rbp+18h] BYREF

  BindingVector = 0LL;
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RPC_BINDING_VECTOR *,void (*)(_RPC_BINDING_VECTOR *),&void wil::details::WpRpcBindingVectorFree(_RPC_BINDING_VECTOR *),wistd::integral_constant<unsigned __int64,0>,_RPC_BINDING_VECTOR *,0,std::nullptr_t>>>::operator&(&BindingVector);
  v4 = RpcServerInqBindings(v3);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80010000;
  if ( v5 < 0 )
  {
    v6 = 111LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_15;
  }
  v7 = RpcEpUnregister(a2, BindingVector, 0LL);
  v5 = v7;
  if ( v7 > 0 )
    v5 = (unsigned __int16)v7 | 0x80010000;
  if ( v5 < 0 )
  {
    v6 = 112LL;
    goto LABEL_13;
  }
  v8 = RpcServerUnregisterIfEx(a2, 0LL, 1);
  v5 = v8;
  if ( v8 > 0 )
    v5 = (unsigned __int16)v8 | 0x80010000;
  if ( v5 < 0 )
  {
    v6 = 115LL;
    goto LABEL_13;
  }
  v5 = 0;
LABEL_15:
  if ( BindingVector )
  {
    v12 = BindingVector;
    RpcBindingVectorFree(&v12);
  }
  return (unsigned int)v5;
}
