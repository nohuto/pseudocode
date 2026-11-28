/*
 * XREFs of ?InitializeRegistryBasedMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800993C4
 * Callers:
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800987B4 (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180004D28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002A144 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     wil::ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c___ @ 0x180097844 (wil--ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c___.c)
 */

void __fastcall Microsoft::Diagnostics::MetadataEngine::InitializeRegistryBasedMetadata(void **this, char a2)
{
  wchar_t **v4; // rbx
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  const char *v7; // r9
  HANDLE Thread; // rax
  const char *v9; // r9
  char v10; // [rsp+38h] [rbp-29h] BYREF
  int v11; // [rsp+3Ch] [rbp-25h] BYREF
  LPCWSTR pwsz[2]; // [rsp+40h] [rbp-21h] BYREF
  _QWORD v13[3]; // [rsp+50h] [rbp-11h] BYREF
  DWORD ThreadId[8]; // [rsp+68h] [rbp+7h] BYREF
  _BYTE v15[16]; // [rsp+88h] [rbp+27h] BYREF
  int *v16; // [rsp+98h] [rbp+37h]
  int v17; // [rsp+A0h] [rbp+3Fh]
  int v18; // [rsp+A4h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v10 = 0;
  v4 = &Microsoft::Diagnostics::MetadataEngine::m_registryMetadataNames;
  do
  {
    *(_OWORD *)pwsz = *(_OWORD *)v4;
    if ( !a2 || LOBYTE(pwsz[1]) )
    {
      v13[1] = this;
      v13[0] = pwsz;
      v13[2] = &v10;
      v11 = wil::ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c___((__int64)v13);
      if ( hProvider > 5u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x12uLL) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, pwsz[0]);
          v18 = 0;
          v16 = &v11;
          v17 = 4;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E25CD, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)ThreadId);
        }
      }
    }
    v4 += 2;
  }
  while ( v4 != &Microsoft::Diagnostics::MetadataEngine::m_eventMetadataNames );
  if ( v10 )
  {
    if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
            (__int64)this,
            1,
            0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x15FF,
        (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        v7);
      __debugbreak();
    }
    Thread = CreateThread(
               0LL,
               0x8000uLL,
               Microsoft::Diagnostics::MetadataEngine::StaticRegistryUpdateThreadProc,
               this,
               0,
               0LL);
    if ( !Thread )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xB3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
        v9);
      __debugbreak();
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      this + 1,
      Thread);
  }
}
