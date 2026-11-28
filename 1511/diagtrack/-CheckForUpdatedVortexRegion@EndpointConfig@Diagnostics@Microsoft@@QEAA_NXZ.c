/*
 * XREFs of ?CheckForUpdatedVortexRegion@EndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D1564
 * Callers:
 *     ??0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D0F48 (--0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Get@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BCED4 (-Get@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics.c)
 *     ?SetVortexRegion@EndpointConfig@Diagnostics@Microsoft@@AEAAJW4VortexRegion@23@@Z @ 0x1800D18B0 (-SetVortexRegion@EndpointConfig@Diagnostics@Microsoft@@AEAAJW4VortexRegion@23@@Z.c)
 *     ?StringToVortexRegion@EndpointConfig@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4VortexRegion@23@@Z @ 0x1800D1978 (-StringToVortexRegion@EndpointConfig@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::EndpointConfig::CheckForUpdatedVortexRegion(
        Microsoft::Diagnostics::EndpointConfig *this)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rcx
  int v5; // eax
  unsigned __int64 v6; // r9
  const WCHAR *v7; // rbx
  unsigned int v8; // eax
  unsigned __int64 v9; // r9
  const WCHAR *v10; // rdx
  __int64 v11; // r10
  unsigned int v13; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v14; // [rsp+3Ch] [rbp-55h] BYREF
  __int64 v15; // [rsp+40h] [rbp-51h]
  LPCWSTR pwsz[4]; // [rsp+48h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v18[16]; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v19[16]; // [rsp+98h] [rbp+7h] BYREF
  unsigned int *v20; // [rsp+A8h] [rbp+17h] BYREF
  int v21; // [rsp+B0h] [rbp+1Fh]
  int v22; // [rsp+B4h] [rbp+23h]
  char v23[16]; // [rsp+B8h] [rbp+27h] BYREF
  unsigned int *v24; // [rsp+C8h] [rbp+37h]
  int v25; // [rsp+D0h] [rbp+3Fh]
  int v26; // [rsp+D4h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v15 = -2LL;
  v2 = Microsoft::Diagnostics::CDynamicConfig<std::wstring>::Get((__int64)this + 104);
  v3 = *((unsigned int *)this + 84);
  v5 = Microsoft::Diagnostics::EndpointConfig::StringToVortexRegion(v4, v2, &v14);
  v6 = (unsigned int)v5;
  v13 = v5;
  if ( v5 < 0 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, (LPCWSTR)off_180128A28[v3]);
      if ( *(_QWORD *)(v2 + 24) >= 8uLL )
        v2 = *(_QWORD *)v2;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, (LPCWSTR)v2);
      v20 = &v13;
      v21 = 4;
      v22 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012AE52, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      v6 = v13;
    }
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x792,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      (const char *)v6);
    return 0;
  }
  if ( v14 == (_DWORD)v3 )
    return 0;
  v7 = (const WCHAR *)((char *)this + 40);
  std::wstring::wstring(pwsz, (_QWORD *)this + 5);
  v8 = Microsoft::Diagnostics::EndpointConfig::SetVortexRegion(this, v14);
  v9 = v8;
  v13 = v8;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, (LPCWSTR)off_180128A28[v3]);
    v10 = (const WCHAR *)pwsz;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v10 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, v10);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v20, *(LPCWSTR *)(v11 + 8LL * *((unsigned int *)this + 84)));
    if ( *((_QWORD *)this + 8) >= 8uLL )
      v7 = *(const WCHAR **)v7;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v7);
    v24 = &v13;
    v25 = 4;
    v26 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012ADF1, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    v9 = v13;
  }
  if ( (v9 & 0x80000000) != 0LL )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7A3,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      (const char *)v9);
  std::wstring::_Tidy((void **)pwsz, 1, 0LL);
  return 1;
}
