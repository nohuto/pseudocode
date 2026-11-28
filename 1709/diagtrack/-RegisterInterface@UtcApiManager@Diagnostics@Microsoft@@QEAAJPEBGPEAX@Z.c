/*
 * XREFs of ?RegisterInterface@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAX@Z @ 0x1800A89A4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006DD14 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::RegisterInterface(
        Microsoft::Diagnostics::UtcApiManager *this,
        const WCHAR *a2,
        void *a3)
{
  int v5; // ebx
  RPC_STATUS v6; // eax
  char v7; // di
  RPC_STATUS v8; // eax
  __int64 v9; // rdx
  RPC_STATUS v10; // eax
  const struct _TlgProvider_t *v11; // rcx
  const GUID *v12; // r8
  const GUID *v13; // r9
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-40h] BYREF
  RPC_BINDING_VECTOR *BindingVector; // [rsp+48h] [rbp-38h] BYREF
  RPC_BINDING_VECTOR *v17; // [rsp+50h] [rbp-30h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  SecurityDescriptor = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    &SecurityDescriptor,
    0LL);
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(a2, 1u, &SecurityDescriptor, 0LL) )
  {
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x3C,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
           (const char *)0x53A);
    goto LABEL_24;
  }
  v6 = RpcServerRegisterIf3(a3, 0LL, 0LL, 0x29u, 0x4D2u, 0, 0LL, SecurityDescriptor);
  v5 = v6;
  if ( v6 > 0 )
    v5 = (unsigned __int16)v6 | 0x80010000;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_24;
  }
  BindingVector = 0LL;
  v7 = 1;
  v8 = RpcServerInqBindings(&BindingVector);
  v5 = v8;
  if ( v8 > 0 )
    v5 = (unsigned __int16)v8 | 0x80010000;
  if ( v5 >= 0 )
  {
    v10 = RpcEpRegisterW(a3, BindingVector, 0LL, 0LL);
    v5 = v10;
    if ( v10 > 0 )
      v5 = (unsigned __int16)v10 | 0x80010000;
    if ( v5 >= 0 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
        TlgWrite(v11, &unk_1801E2FF6, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      v7 = 0;
      v5 = 0;
      goto LABEL_20;
    }
    v9 = 87LL;
  }
  else
  {
    v9 = 86LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)v5);
LABEL_20:
  if ( BindingVector )
  {
    v17 = BindingVector;
    RpcBindingVectorFree(&v17);
  }
  if ( v7 )
    RpcServerUnregisterIfEx(a3, 0LL, 1);
LABEL_24:
  if ( SecurityDescriptor )
    LocalFree(SecurityDescriptor);
  return (unsigned int)v5;
}
