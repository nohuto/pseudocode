/*
 * XREFs of ?RegisterInterface@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAX@Z @ 0x1800443AC
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x18004468C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RPC_BINDING_VECTOR@@P6AXPEAU1@@Z$1?WpRpcBindingVectorFree@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAU_RPC_BINDING_VECTOR@@XZ @ 0x1800446F0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RPC_BINDING_VECTOR@@P6AXPEAU1@@Z$1-W.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::RegisterInterface(
        Microsoft::Diagnostics::CUtcApiManager *this,
        const WCHAR *a2,
        RPC_BINDING_VECTOR *a3)
{
  PSECURITY_DESCRIPTOR *v5; // rax
  RPC_STATUS v6; // eax
  int v7; // ebx
  RPC_BINDING_VECTOR **v8; // rax
  RPC_STATUS v9; // eax
  RPC_STATUS v10; // eax
  const GUID *v11; // r8
  const GUID *v12; // r9
  char v13; // di
  __int64 v15; // rdx
  RPC_BINDING_VECTOR *BindingVector; // [rsp+40h] [rbp+7h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp+Fh] BYREF
  RPC_BINDING_VECTOR *v18; // [rsp+50h] [rbp+17h] BYREF
  RPC_IF_HANDLE IfSpec; // [rsp+58h] [rbp+1Fh] BYREF
  char v20; // [rsp+60h] [rbp+27h]
  _BYTE pData[32]; // [rsp+68h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  hMem = 0LL;
  v5 = (PSECURITY_DESCRIPTOR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&(&hMem);
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(a2, 1u, v5, 0LL) )
  {
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x45,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
           (const char *)0x53A);
    goto LABEL_17;
  }
  v6 = RpcServerRegisterIf3(a3, 0LL, 0LL, 0x29u, 0x4D2u, 0, 0LL, hMem);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80010000;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_17;
  }
  BindingVector = a3;
  wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&IfSpec, &BindingVector);
  BindingVector = 0LL;
  v8 = (RPC_BINDING_VECTOR **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RPC_BINDING_VECTOR *,void (*)(_RPC_BINDING_VECTOR *),&void wil::details::WpRpcBindingVectorFree(_RPC_BINDING_VECTOR *),wistd::integral_constant<unsigned __int64,0>,_RPC_BINDING_VECTOR *,0,std::nullptr_t>>>::operator&(&BindingVector);
  v9 = RpcServerInqBindings(v8);
  v7 = v9;
  if ( v9 > 0 )
    v7 = (unsigned __int16)v9 | 0x80010000;
  if ( v7 < 0 )
  {
    v15 = 91LL;
  }
  else
  {
    v10 = RpcEpRegisterW(a3, BindingVector, 0LL, 0LL);
    v7 = v10;
    if ( v10 > 0 )
      v7 = (unsigned __int16)v10 | 0x80010000;
    if ( v7 >= 0 )
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10001) != 0
        && (qword_1801CD868 & 0x10001) == qword_1801CD868 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D759, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v13 = 0;
      v7 = 0;
      goto LABEL_13;
    }
    v15 = 92LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)v7);
  v13 = v20;
LABEL_13:
  if ( BindingVector )
  {
    v18 = BindingVector;
    RpcBindingVectorFree(&v18);
  }
  if ( v13 )
    RpcServerUnregisterIfEx(IfSpec, 0LL, 1);
LABEL_17:
  if ( hMem )
    LocalFree(hMem);
  return (unsigned int)v7;
}
