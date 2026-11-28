/*
 * XREFs of ?InitializeEventBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x180004E60
 * Callers:
 *     ??0CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180004948 (--0CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$ResultFromException@V_lambda_aed5168fa971c17c391a708ad1757195_@@@wil@@YAJ$$QEAV_lambda_aed5168fa971c17c391a708ad1757195_@@@Z @ 0x180003C60 (--$ResultFromException@V_lambda_aed5168fa971c17c391a708ad1757195_@@@wil@@YAJ$$QEAV_lambda_aed516.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180006658 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180044DC0 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CMetadataEngine::InitializeEventBasedMetadata(
        Microsoft::Diagnostics::CMetadataEngine *this)
{
  LPCWSTR *v2; // rdi
  __int64 v3; // rsi
  const char *v4; // r9
  HANDLE Thread; // rax
  const char *v6; // r9
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  char v10; // [rsp+38h] [rbp-29h] BYREF
  int v11; // [rsp+3Ch] [rbp-25h] BYREF
  LPCWSTR pwsz; // [rsp+40h] [rbp-21h] BYREF
  _QWORD v13[4]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp+7h] BYREF
  _BYTE v15[16]; // [rsp+88h] [rbp+27h] BYREF
  int *v16; // [rsp+98h] [rbp+37h]
  int v17; // [rsp+A0h] [rbp+3Fh]
  int v18; // [rsp+A4h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v10 = 0;
  v2 = (LPCWSTR *)&Microsoft::Diagnostics::CMetadataEngine::m_eventMetadataNames;
  v3 = 7LL;
  do
  {
    pwsz = *v2;
    v13[0] = &pwsz;
    v13[2] = &v10;
    v13[1] = this;
    v11 = wil::ResultFromException<_lambda_aed5168fa971c17c391a708ad1757195_>((__int64)v13);
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x1000000) != 0
      && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, pwsz);
      v18 = 0;
      v16 = &v11;
      v17 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016DBA3, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  if ( v10 )
  {
    if ( !(unsigned __int8)wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
                             (char *)this + 16,
                             1LL,
                             0LL,
                             0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x14BD,
        (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        v4);
      __debugbreak();
    }
    Thread = CreateThread(
               0LL,
               0x9000uLL,
               Microsoft::Diagnostics::CMetadataEngine::StaticEventUpdateThreadProc,
               this,
               0,
               0LL);
    if ( !Thread )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xE8,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
        v6);
      __debugbreak();
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (char *)this + 24,
      Thread);
  }
}
