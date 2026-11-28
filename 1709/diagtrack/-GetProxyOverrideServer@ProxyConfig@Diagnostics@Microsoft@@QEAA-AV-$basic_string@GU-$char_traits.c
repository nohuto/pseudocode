/*
 * XREFs of ?GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800613E4
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4NetworkCost@@AEBV?$vector@EV?$allocator@E@std@@@5@KAEAV?$unique_ptr@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@U?$default_delete@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180053CB8 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_trai.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800889A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18008C638 (-RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?IsProxyOverrideInUse@ProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800615D8 (-IsProxyOverrideInUse@ProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?UpdateTelemetryProxyOverride@ProxyConfig@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006181C (-UpdateTelemetryProxyOverride@ProxyConfig@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ProxyConfig::GetProxyOverrideServer(
        Microsoft::Diagnostics::ProxyConfig *this,
        __int64 a2)
{
  int v4; // r9d
  const WCHAR *v5; // rdx
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  int v8; // eax
  int v9; // r9d
  const WCHAR *v10; // rdx
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  int v13; // eax
  _Mtx_t v15; // [rsp+38h] [rbp-29h] BYREF
  char v16; // [rsp+40h] [rbp-21h]
  __int64 v17; // [rsp+48h] [rbp-19h]
  _BYTE pData[32]; // [rsp+58h] [rbp-9h] BYREF
  char *v19; // [rsp+78h] [rbp+17h]
  int v20; // [rsp+80h] [rbp+1Fh]
  int v21; // [rsp+84h] [rbp+23h]
  char *v22; // [rsp+88h] [rbp+27h]
  int v23; // [rsp+90h] [rbp+2Fh]
  int v24; // [rsp+94h] [rbp+33h]
  _BYTE v25[16]; // [rsp+98h] [rbp+37h] BYREF

  v17 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v15, this);
  Microsoft::Diagnostics::ProxyConfig::UpdateTelemetryProxyOverride(this);
  if ( Microsoft::Diagnostics::ProxyConfig::IsProxyOverrideInUse(this) )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1200uLL) )
    {
      v19 = (char *)this + 816;
      v20 = v4;
      v21 = 0;
      v22 = (char *)this + 820;
      v23 = v4;
      v24 = 0;
      v5 = (const WCHAR *)((char *)this + 784);
      if ( *((_QWORD *)this + 101) >= 8uLL )
        v5 = *(const WCHAR **)v5;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v5);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DF4A5, v6, v7, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::wstring(a2);
    if ( v16 )
    {
      v8 = _Mtx_unlock(v15);
      if ( v8 )
        std::_Throw_C_error(v8);
    }
  }
  else
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1200uLL) )
    {
      v19 = (char *)this + 816;
      v20 = v9;
      v21 = 0;
      v22 = (char *)this + 820;
      v23 = v9;
      v24 = 0;
      v10 = (const WCHAR *)((char *)this + 784);
      if ( *((_QWORD *)this + 101) >= 8uLL )
        v10 = *(const WCHAR **)v10;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v10);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DF42C, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::wstring(a2);
    if ( v16 )
    {
      v13 = _Mtx_unlock(v15);
      if ( v13 )
        std::_Throw_C_error(v13);
    }
  }
  return a2;
}
