/*
 * XREFs of ?Get@CProxyConfig@Diagnostics@Microsoft@@QEAA?AVCHttpRequestProxyWrapper@123@XZ @ 0x180019E48
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@0PEAVCHeartBeat@23@AEA_NAEAV45@@Z @ 0x1800238A0 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18002BACC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x18002EE14 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180019F24 (-UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAA@AEBV0123@@Z @ 0x18001C0D0 (--0CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAA@AEBV0123@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *__fastcall Microsoft::Diagnostics::CProxyConfig::Get(
        __int64 a1,
        Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *a2)
{
  __int64 v4; // rax
  int v5; // eax
  int v7; // r9d
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  int v10; // eax
  int v11; // r9d
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  _Mtx_t v14; // [rsp+38h] [rbp-29h] BYREF
  char v15; // [rsp+40h] [rbp-21h]
  int v16; // [rsp+48h] [rbp-19h]
  __int64 v17; // [rsp+50h] [rbp-11h]
  _BYTE pData[32]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v19; // [rsp+78h] [rbp+17h]
  int v20; // [rsp+80h] [rbp+1Fh]
  int v21; // [rsp+84h] [rbp+23h]
  __int64 v22; // [rsp+88h] [rbp+27h]
  int v23; // [rsp+90h] [rbp+2Fh]
  int v24; // [rsp+94h] [rbp+33h]
  _BYTE v25[16]; // [rsp+98h] [rbp+37h] BYREF

  v17 = -2LL;
  v16 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v14,
    (struct _Mtx_internal_imp_t *)(a1 + 752));
  Microsoft::Diagnostics::CProxyConfig::UpdateTelemetryProxyOverride((Microsoft::Diagnostics::CProxyConfig *)a1, 0);
  v4 = *(_QWORD *)(a1 + 720);
  if ( *(_DWORD *)(a1 + 832) == 2 )
  {
    if ( !v4 || *(_DWORD *)(a1 + 836) >= 3u )
    {
      *(_DWORD *)(a1 + 832) = 1;
      *(_DWORD *)(a1 + 840) = 0;
    }
  }
  else if ( v4 && *(_DWORD *)(a1 + 840) >= 3u )
  {
    *(_DWORD *)(a1 + 832) = 2;
    *(_DWORD *)(a1 + 836) = 0;
  }
  if ( *(_DWORD *)(a1 + 832) == 2 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v19 = a1 + 840;
      v20 = v7;
      v21 = 0;
      v22 = a1 + 836;
      v23 = v7;
      v24 = 0;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, **(LPCWSTR **)(a1 + 736));
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C90B6, v8, v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper::CHttpRequestProxyWrapper(
      a2,
      *(const struct Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper **)(a1 + 736));
    if ( v15 )
    {
      v10 = _Mtx_unlock(v14);
      if ( v10 )
        std::_Throw_C_error(v10);
    }
  }
  else
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v19 = a1 + 840;
      v20 = v11;
      v21 = 0;
      v22 = a1 + 836;
      v23 = v11;
      v24 = 0;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, **(LPCWSTR **)(a1 + 744));
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C9048, v12, v13, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper::CHttpRequestProxyWrapper(
      a2,
      *(const struct Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper **)(a1 + 744));
    if ( v15 )
    {
      v5 = _Mtx_unlock(v14);
      if ( v5 )
        std::_Throw_C_error(v5);
    }
  }
  return a2;
}
