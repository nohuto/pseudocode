/*
 * XREFs of ?RegisterInterface@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAX@Z @ 0x180059AD0
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180011ABC (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::RegisterInterface(
        Microsoft::Diagnostics::CUtcApiManager *this,
        const WCHAR *a2,
        RPC_BINDING_VECTOR *a3)
{
  RPC_STATUS v5; // eax
  signed int v6; // ebx
  RPC_STATUS v7; // eax
  RPC_STATUS v8; // eax
  char v9; // di
  __int64 v11; // rdx
  const struct _TlgProvider_t *v12; // rcx
  const GUID *v13; // r8
  const GUID *v14; // r9
  unsigned int MaxCalls; // [rsp+20h] [rbp-19h]
  unsigned int MaxCallsa; // [rsp+20h] [rbp-19h]
  RPC_BINDING_VECTOR *BindingVector; // [rsp+40h] [rbp+7h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp+Fh] BYREF
  RPC_BINDING_VECTOR *v19; // [rsp+50h] [rbp+17h] BYREF
  RPC_IF_HANDLE IfSpec; // [rsp+58h] [rbp+1Fh] BYREF
  char v21; // [rsp+60h] [rbp+27h]
  _BYTE pData[32]; // [rsp+68h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  SecurityDescriptor = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    &SecurityDescriptor,
    0LL);
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(a2, 1u, &SecurityDescriptor, 0LL) )
  {
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x48,
           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
           (const char *)0x53A,
           MaxCalls);
    goto LABEL_17;
  }
  v5 = RpcServerRegisterIf3(a3, 0LL, 0LL, 0x29u, 0x4D2u, 0, 0LL, SecurityDescriptor);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80010000;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v6,
      MaxCallsa);
    goto LABEL_17;
  }
  BindingVector = a3;
  wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&IfSpec, &BindingVector);
  BindingVector = 0LL;
  v7 = RpcServerInqBindings(&BindingVector);
  v6 = v7;
  if ( v7 > 0 )
    v6 = (unsigned __int16)v7 | 0x80010000;
  if ( v6 < 0 )
  {
    v11 = 98LL;
  }
  else
  {
    v8 = RpcEpRegisterW(a3, BindingVector, 0LL, 0LL);
    v6 = v8;
    if ( v8 > 0 )
      v6 = (unsigned __int16)v8 | 0x80010000;
    if ( v6 >= 0 )
    {
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
        TlgWrite(v12, &unk_1801CCDB6, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      v9 = 0;
      v6 = 0;
      goto LABEL_13;
    }
    v11 = 99LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)v6,
    MaxCallsa);
  v9 = v21;
LABEL_13:
  if ( BindingVector )
  {
    v19 = BindingVector;
    RpcBindingVectorFree(&v19);
  }
  if ( v9 )
    RpcServerUnregisterIfEx(IfSpec, 0LL, 1);
LABEL_17:
  if ( SecurityDescriptor )
    LocalFree(SecurityDescriptor);
  return (unsigned int)v6;
}
