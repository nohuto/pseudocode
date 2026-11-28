/*
 * XREFs of ?Get@CProxyConfig@Diagnostics@Microsoft@@QEAA?AVCHttpRequestProxyWrapper@123@XZ @ 0x18000EF8C
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEAVCHeartBeat@23@AEA_NAEAV?$shared_ptr@VCHttpRequest@@@5@@Z @ 0x180087338 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A3818 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800A5ADC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18000F06C (-UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAA@AEBV0123@@Z @ 0x180011DC0 (--0CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAA@AEBV0123@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *__fastcall Microsoft::Diagnostics::CProxyConfig::Get(
        __int64 a1,
        Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *a2)
{
  unsigned int v4; // eax
  const struct Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *v5; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  __int64 v11; // [rsp+40h] [rbp-21h] BYREF
  char v12; // [rsp+48h] [rbp-19h]
  __int64 v13; // [rsp+50h] [rbp-11h]
  _BYTE pData[32]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v15; // [rsp+78h] [rbp+17h]
  int v16; // [rsp+80h] [rbp+1Fh]
  int v17; // [rsp+84h] [rbp+23h]
  __int64 v18; // [rsp+88h] [rbp+27h]
  int v19; // [rsp+90h] [rbp+2Fh]
  int v20; // [rsp+94h] [rbp+33h]
  _BYTE v21[16]; // [rsp+98h] [rbp+37h] BYREF

  v13 = -2LL;
  v11 = a1 + 512;
  v4 = _Mtx_lock((_Mtx_t)(a1 + 512));
  std::_Check_C_return(v4);
  v12 = 1;
  Microsoft::Diagnostics::CProxyConfig::UpdateTelemetryProxyOverride((Microsoft::Diagnostics::CProxyConfig *)a1, 0);
  if ( *(_DWORD *)(a1 + 592) == 2 )
  {
    if ( !*(_QWORD *)(a1 + 480) || *(_DWORD *)(a1 + 596) >= 3u )
    {
      *(_DWORD *)(a1 + 592) = 1;
      *(_DWORD *)(a1 + 600) = 0;
    }
  }
  else if ( *(_QWORD *)(a1 + 480) && *(_DWORD *)(a1 + 600) >= 3u )
  {
    *(_DWORD *)(a1 + 592) = 2;
    *(_DWORD *)(a1 + 596) = 0;
  }
  if ( *(_DWORD *)(a1 + 592) == 2 )
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v15 = a1 + 600;
      v16 = 4;
      v17 = 0;
      v18 = a1 + 596;
      v19 = 4;
      v20 = 0;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, **(LPCWSTR **)(a1 + 496));
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B247, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v5 = *(const struct Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper **)(a1 + 496);
  }
  else
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v15 = a1 + 600;
      v16 = 4;
      v17 = 0;
      v18 = a1 + 596;
      v19 = 4;
      v20 = 0;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, **(LPCWSTR **)(a1 + 504));
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B1D9, v9, v10, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v5 = *(const struct Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper **)(a1 + 504);
  }
  Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper::CHttpRequestProxyWrapper(a2, v5);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v11);
  return a2;
}
