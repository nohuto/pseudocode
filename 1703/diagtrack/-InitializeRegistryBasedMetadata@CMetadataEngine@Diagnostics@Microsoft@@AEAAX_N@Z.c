/*
 * XREFs of ?InitializeRegistryBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180057444
 * Callers:
 *     ??0CMetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800575F0 (--0CMetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800176A8 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     wil::ResultFromException__lambda_3043d65a86a61ff5e5c34bcd0ab20c3f___ @ 0x180058F08 (wil--ResultFromException__lambda_3043d65a86a61ff5e5c34bcd0ab20c3f___.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180059478 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CMetadataEngine::InitializeRegistryBasedMetadata(
        Microsoft::Diagnostics::CMetadataEngine *this,
        char a2)
{
  wchar_t **v4; // rbx
  const char *v5; // r9
  HANDLE Thread; // rax
  const char *v7; // r9
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  char v10; // [rsp+38h] [rbp-39h] BYREF
  int v11; // [rsp+3Ch] [rbp-35h] BYREF
  LPCWSTR pwsz[2]; // [rsp+40h] [rbp-31h] BYREF
  _QWORD v13[3]; // [rsp+50h] [rbp-21h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-9h] BYREF
  _BYTE v15[16]; // [rsp+88h] [rbp+17h] BYREF
  int *v16; // [rsp+98h] [rbp+27h]
  int v17; // [rsp+A0h] [rbp+2Fh]
  int v18; // [rsp+A4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v10 = 0;
  v4 = &Microsoft::Diagnostics::CMetadataEngine::m_registryMetadataNames;
  do
  {
    *(_OWORD *)pwsz = *(_OWORD *)v4;
    if ( !a2 || LOBYTE(pwsz[1]) )
    {
      v13[1] = this;
      v13[0] = pwsz;
      v13[2] = &v10;
      v11 = wil::ResultFromException__lambda_3043d65a86a61ff5e5c34bcd0ab20c3f___(v13);
      if ( (unsigned int)hProvider > 4 )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, pwsz[0]);
          v18 = 0;
          v16 = &v11;
          v17 = 4;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CCF5A, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
    v4 += 2;
  }
  while ( v4 != &Microsoft::Diagnostics::CMetadataEngine::m_eventMetadataNames );
  if ( v10 )
  {
    if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
            (__int64)this,
            1,
            0LL,
            0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x15CC,
        (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        v5);
      __debugbreak();
    }
    Thread = CreateThread(
               0LL,
               0x8000uLL,
               (LPTHREAD_START_ROUTINE)Microsoft::Diagnostics::CMetadataEngine::StaticRegistryUpdateThreadProc,
               this,
               0,
               0LL);
    if ( !Thread )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xD3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
        v7);
      __debugbreak();
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (char *)this + 8,
      Thread);
  }
}
