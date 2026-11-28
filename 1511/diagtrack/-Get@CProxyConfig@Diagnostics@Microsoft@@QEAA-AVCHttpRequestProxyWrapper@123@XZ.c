/*
 * XREFs of ?Get@CProxyConfig@Diagnostics@Microsoft@@QEAA?AVCHttpRequestProxyWrapper@123@XZ @ 0x180104C98
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ??0CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAA@AEBV0123@@Z @ 0x1801049BC (--0CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAA@AEBV0123@@Z.c)
 *     ?UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801050F0 (-UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *__fastcall Microsoft::Diagnostics::CProxyConfig::Get(
        __int64 a1,
        Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *a2)
{
  int v4; // r9d
  const struct Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *v5; // rdx
  int v6; // r9d
  __int64 v8; // [rsp+38h] [rbp-29h] BYREF
  char v9; // [rsp+40h] [rbp-21h]
  int v10; // [rsp+48h] [rbp-19h]
  __int64 v11; // [rsp+50h] [rbp-11h]
  _BYTE pData[32]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v13; // [rsp+78h] [rbp+17h]
  int v14; // [rsp+80h] [rbp+1Fh]
  int v15; // [rsp+84h] [rbp+23h]
  __int64 v16; // [rsp+88h] [rbp+27h]
  int v17; // [rsp+90h] [rbp+2Fh]
  int v18; // [rsp+94h] [rbp+33h]
  _BYTE v19[16]; // [rsp+98h] [rbp+37h] BYREF

  v11 = -2LL;
  v10 = 0;
  v8 = a1 + 512;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 512));
  v9 = 1;
  Microsoft::Diagnostics::CProxyConfig::UpdateTelemetryProxyOverride((Microsoft::Diagnostics::CProxyConfig *)a1, 0);
  if ( *(_DWORD *)(a1 + 552) == 2 )
  {
    if ( !*(_QWORD *)(a1 + 480) || *(_DWORD *)(a1 + 556) >= 3u )
    {
      *(_DWORD *)(a1 + 552) = 1;
      *(_DWORD *)(a1 + 560) = 0;
    }
  }
  else if ( *(_QWORD *)(a1 + 480) && *(_DWORD *)(a1 + 560) >= 3u )
  {
    *(_DWORD *)(a1 + 552) = 2;
    *(_DWORD *)(a1 + 556) = 0;
  }
  if ( *(_DWORD *)(a1 + 552) == 2 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v13 = a1 + 560;
      v14 = v4;
      v15 = 0;
      v16 = a1 + 556;
      v17 = v4;
      v18 = 0;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, **(LPCWSTR **)(a1 + 496));
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012DAB9, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v5 = *(const struct Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper **)(a1 + 496);
  }
  else
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v13 = a1 + 560;
      v14 = v6;
      v15 = 0;
      v16 = a1 + 556;
      v17 = v6;
      v18 = 0;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, **(LPCWSTR **)(a1 + 504));
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012DA4B, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v5 = *(const struct Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper **)(a1 + 504);
  }
  Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper::CHttpRequestProxyWrapper(a2, v5);
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v8);
  return a2;
}
