/*
 * XREFs of ?StartRpcServer@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004431C
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x18004468C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::StartRpcServer(Microsoft::Diagnostics::CUtcApiManager *this)
{
  PSECURITY_DESCRIPTOR *v1; // rax
  RPC_STATUS v2; // eax
  const char *v3; // r9
  unsigned int v4; // ebx
  __int64 result; // rax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *SecurityDescriptor; // [rsp+40h] [rbp+8h] BYREF

  SecurityDescriptor = this;
  try
  {
    SecurityDescriptor = 0LL;
    v1 = (PSECURITY_DESCRIPTOR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&(&SecurityDescriptor);
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
           L"D:(A;;GRGWGX;;;WD)(A;;GRGWGX;;;RC)(A;;GA;;;BA)(A;;GA;;;OW)(A;;GR;;;AC)",
           1u,
           v1,
           0LL) )
    {
      v2 = RpcServerUseProtseqW((RPC_WSTR)L"ncalrpc", 0xAu, SecurityDescriptor);
      v4 = v2;
      if ( v2 > 0 )
        v4 = (unsigned __int16)v2 | 0x80010000;
      if ( (v4 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x31,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)v4);
        if ( SecurityDescriptor )
          LocalFree(SecurityDescriptor);
        result = v4;
      }
      else
      {
        if ( SecurityDescriptor )
          LocalFree(SecurityDescriptor);
        result = 0LL;
      }
    }
    else
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x2D,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x53A);
      if ( SecurityDescriptor )
        LocalFree(SecurityDescriptor);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x34,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v3);
  }
  return result;
}
