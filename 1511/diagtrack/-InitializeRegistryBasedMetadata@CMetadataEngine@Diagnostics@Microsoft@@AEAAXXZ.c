/*
 * XREFs of ?InitializeRegistryBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x180069634
 * Callers:
 *     ??0CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180069C74 (--0CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Attach@?$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x1800132A8 (-Attach@-$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z.c)
 *     ??$ResultFromException@V_lambda_d025ee3d22b4a1301d076d9d3e4d7412_@@@wil@@YAJ$$QEAV_lambda_d025ee3d22b4a1301d076d9d3e4d7412_@@@Z @ 0x18006960C (--$ResultFromException@V_lambda_d025ee3d22b4a1301d076d9d3e4d7412_@@@wil@@YAJ$$QEAV_lambda_d025ee.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CMetadataEngine::InitializeRegistryBasedMetadata(
        Microsoft::Diagnostics::CMetadataEngine *this)
{
  LPCWSTR *v2; // rdi
  __int64 v3; // rsi
  HANDLE EventW; // rax
  const char *v5; // r9
  HANDLE Thread; // rax
  const char *v7; // r9
  char v8; // [rsp+38h] [rbp-29h] BYREF
  int v9; // [rsp+3Ch] [rbp-25h] BYREF
  LPCWSTR pwsz; // [rsp+40h] [rbp-21h] BYREF
  _QWORD v11[4]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp+7h] BYREF
  _BYTE v13[16]; // [rsp+88h] [rbp+27h] BYREF
  int *v14; // [rsp+98h] [rbp+37h]
  int v15; // [rsp+A0h] [rbp+3Fh]
  int v16; // [rsp+A4h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v8 = 0;
  v2 = (LPCWSTR *)&Microsoft::Diagnostics::CMetadataEngine::m_registryMetadataNames;
  v3 = 3LL;
  do
  {
    pwsz = *v2;
    v11[0] = &pwsz;
    v11[2] = &v8;
    v11[1] = this;
    v9 = wil::ResultFromException<_lambda_d025ee3d22b4a1301d076d9d3e4d7412_>((__int64)v11);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, pwsz);
      v16 = 0;
      v14 = &v9;
      v15 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012A547, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  if ( v8 )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    if ( !EventW )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xB9,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
        v5);
      __debugbreak();
    }
    Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((__int64)this, (__int64)EventW);
    Thread = CreateThread(
               0LL,
               0x8000uLL,
               Microsoft::Diagnostics::CMetadataEngine::StaticRegistryUpdateThreadProc,
               this,
               0,
               0LL);
    if ( !Thread )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xBB,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
        v7);
      JUMPOUT(0x1800AF974LL);
    }
    Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((__int64)this + 16, (__int64)Thread);
  }
}
