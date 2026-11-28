/*
 * XREFs of ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0QEBGAEAK0@Z @ 0x180082920
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800889A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18008C638 (-RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x180082D0C (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$.c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SAJPEAPEAUIClientAttributes@Flighting@Internal@Windows@@@Z @ 0x1800836D4 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SAJPEAPEAUIClientAttributes@Fli.c)
 *     ?GetRingInfoFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEAGAEAJPEAK1@Z @ 0x1800913B0 (-GetRingInfoFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEAGAEAJPEAK.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters(
        char *Src,
        unsigned __int64 *a2,
        __int64 a3,
        unsigned int *a4,
        char *a5)
{
  __int64 result; // rax
  int RingInfoFromFlightSettingsBroker; // eax
  int v10; // r9d
  __int64 v11; // r10
  __int64 v12; // r10
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r8
  int QueryParametersMap; // eax
  int v18; // eax
  unsigned int v19; // r15d
  char *v20; // rax
  PCWSTR StringRawBuffer; // rax
  const char *v22; // r9
  unsigned int QueryParametersFallback; // ebx
  int v24; // r8d
  UINT32 cData; // [rsp+20h] [rbp-138h]
  char *v26; // [rsp+30h] [rbp-128h] BYREF
  struct Windows::Internal::Flighting::IClientAttributes *v27; // [rsp+38h] [rbp-120h] BYREF
  unsigned int v28; // [rsp+40h] [rbp-118h] BYREF
  HSTRING string; // [rsp+48h] [rbp-110h] BYREF
  int v30; // [rsp+50h] [rbp-108h] BYREF
  int v31[2]; // [rsp+58h] [rbp-100h]
  __int64 v32; // [rsp+60h] [rbp-F8h]
  _WORD v33[8]; // [rsp+68h] [rbp-F0h] BYREF
  __m128i v34; // [rsp+78h] [rbp-E0h]
  _WORD v35[8]; // [rsp+88h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+98h] [rbp-C0h]
  char pData[32]; // [rsp+B0h] [rbp-A8h] BYREF
  int *v38; // [rsp+D0h] [rbp-88h]
  __int64 v39; // [rsp+D8h] [rbp-80h]
  char v40[16]; // [rsp+E0h] [rbp-78h] BYREF
  char **v41; // [rsp+F0h] [rbp-68h]
  __int64 v42; // [rsp+F8h] [rbp-60h]
  unsigned int *v43; // [rsp+100h] [rbp-58h]
  __int64 v44; // [rsp+108h] [rbp-50h]
  char *v45; // [rsp+110h] [rbp-48h]
  __int64 v46; // [rsp+118h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v32 = -2LL;
  *(_QWORD *)v31 = Src;
  if ( a2[2] )
  {
    std::wstring::operator=(Src, a2);
    return 0LL;
  }
  else
  {
    try
    {
      v26 = (char *)0x8007049080070490LL;
      v27 = 0LL;
      v28 = 0;
      RingInfoFromFlightSettingsBroker = Microsoft::Diagnostics::AuthorizationInfo::GetRingInfoFromFlightSettingsBroker(
                                           (unsigned __int16 **)&v27,
                                           (int *)&v26,
                                           &v28,
                                           (int *)&v26 + 1);
      v30 = RingInfoFromFlightSettingsBroker;
      if ( RingInfoFromFlightSettingsBroker < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          590LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
          (const char *)(unsigned int)RingInfoFromFlightSettingsBroker);
      if ( SHIDWORD(v26) < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          591LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
          (const char *)HIDWORD(v26));
      v10 = (int)v26;
      if ( (int)v26 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          592LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
          (const char *)(unsigned int)v26);
        v10 = (int)v26;
      }
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v38 = &v30;
        v39 = v11;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, (LPCWSTR)v27);
        v41 = &v26;
        v42 = v12;
        v43 = &v28;
        v44 = v12;
        v45 = (char *)&v26 + 4;
        v46 = v12;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E15D1, v13, v14, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
        v10 = (int)v26;
      }
      if ( SHIDWORD(v26) >= 0 )
        *a4 = v28;
      v15 = -1LL;
      if ( v10 >= 0 )
      {
        v16 = -1LL;
        do
          ++v16;
        while ( *((_WORD *)v27 + v16) );
        std::wstring::assign(a5, v27, v16);
      }
      if ( v27 )
        CoTaskMemFree(v27);
      v27 = 0LL;
      QueryParametersMap = Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap(&v27);
      if ( QueryParametersMap < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          618LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
          (const char *)(unsigned int)QueryParametersMap);
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      v18 = (*(__int64 (__fastcall **)(struct Windows::Internal::Flighting::IClientAttributes *, HSTRING *))(*(_QWORD *)v27 + 56LL))(
              v27,
              &string);
      v19 = v18;
      if ( v18 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          623LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
          (const char *)(unsigned int)v18);
      v20 = Src;
      if ( aOsWindowsAppUt[0] == 63 )
      {
        *((_QWORD *)Src + 2) = 1LL;
        if ( *((_QWORD *)Src + 3) >= 8uLL )
          v20 = *(char **)Src;
        *(_DWORD *)v20 = 63;
      }
      else
      {
        *((_QWORD *)Src + 2) = 0LL;
        if ( *((_QWORD *)Src + 3) >= 8uLL )
          v20 = *(char **)Src;
        *(_WORD *)v20 = 0;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      do
        ++v15;
      while ( StringRawBuffer[v15] );
      std::wstring::append((const void **)Src, StringRawBuffer, v15);
      std::wstring::operator=((char *)a2, (unsigned __int64 *)Src);
      WindowsDeleteString(string);
      string = 0LL;
      wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)&v27);
      result = v19;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x287,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
        v22);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v35[0] = 0;
      v34 = si128;
      v33[0] = 0;
      QueryParametersFallback = Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersFallback(
                                  v31[0],
                                  (int)v35,
                                  v24,
                                  (int)v33,
                                  cData,
                                  L"?os=windows&app=utc");
      std::wstring::_Tidy_deallocate((__int64)v33);
      std::wstring::_Tidy_deallocate((__int64)v35);
      return QueryParametersFallback;
    }
  }
  return result;
}
