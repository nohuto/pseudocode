/*
 * XREFs of ?StartRpcServer@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AAB38
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006DD14 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::StartRpcServer(Microsoft::Diagnostics::UtcApiManager *this)
{
  unsigned int v1; // ebx
  const char *v2; // r9
  __int64 result; // rax
  unsigned __int16 *v4; // rcx
  RPC_STATUS v5; // eax
  unsigned int v6; // ebx
  PSECURITY_DESCRIPTOR SecurityDescriptor[2]; // [rsp+20h] [rbp-48h] BYREF
  RPC_WSTR Protseq[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  SecurityDescriptor[1] = (PSECURITY_DESCRIPTOR)-2LL;
  try
  {
    SecurityDescriptor[0] = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      SecurityDescriptor,
      0LL);
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
           L"D:(A;;GRGWGX;;;WD)(A;;GRGWGX;;;RC)(A;;GA;;;BA)(A;;GA;;;OW)(A;;GR;;;AC)",
           1u,
           SecurityDescriptor,
           0LL) )
    {
      std::wstring::wstring((char *)Protseq, L"ncalrpc");
      v4 = (unsigned __int16 *)Protseq;
      if ( Protseq[3] >= (RPC_WSTR)8 )
        v4 = Protseq[0];
      v5 = RpcServerUseProtseqW(v4, 0xAu, SecurityDescriptor[0]);
      v6 = v5;
      if ( v5 > 0 )
        v6 = (unsigned __int16)v5 | 0x80010000;
      if ( (v6 & 0x80000000) == 0 )
      {
        std::wstring::_Tidy_deallocate((__int64)Protseq);
        if ( SecurityDescriptor[0] )
          LocalFree(SecurityDescriptor[0]);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x28,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)v6);
        std::wstring::_Tidy_deallocate((__int64)Protseq);
        if ( SecurityDescriptor[0] )
          LocalFree(SecurityDescriptor[0]);
        result = v6;
      }
    }
    else
    {
      v1 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x23,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x53A);
      if ( SecurityDescriptor[0] )
        LocalFree(SecurityDescriptor[0]);
      result = v1;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v2);
  }
  return result;
}
