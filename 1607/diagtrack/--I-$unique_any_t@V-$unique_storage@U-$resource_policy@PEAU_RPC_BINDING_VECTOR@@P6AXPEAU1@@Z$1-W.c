/*
 * XREFs of ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RPC_BINDING_VECTOR@@P6AXPEAU1@@Z$1?WpRpcBindingVectorFree@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAU_RPC_BINDING_VECTOR@@XZ @ 0x1800446F0
 * Callers:
 *     ?RegisterInterface@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAX@Z @ 0x1800443AC (-RegisterInterface@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAX@Z.c)
 *     ?StopRpcServer@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX@Z @ 0x1800ADE40 (-StopRpcServer@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX@Z.c)
 * Callees:
 *     <none>
 */

RPC_BINDING_VECTOR **__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RPC_BINDING_VECTOR *,void (*)(_RPC_BINDING_VECTOR *),&void wil::details::WpRpcBindingVectorFree(_RPC_BINDING_VECTOR *),wistd::integral_constant<unsigned __int64,0>,_RPC_BINDING_VECTOR *,0,std::nullptr_t>>>::operator&(
        RPC_BINDING_VECTOR **a1)
{
  RPC_BINDING_VECTOR *v1; // rsi
  DWORD LastError; // eax
  DWORD v5; // ebx
  RPC_BINDING_VECTOR *BindingVector; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    BindingVector = v1;
    v5 = LastError;
    RpcBindingVectorFree(&BindingVector);
    SetLastError(v5);
  }
  *a1 = 0LL;
  return a1;
}
