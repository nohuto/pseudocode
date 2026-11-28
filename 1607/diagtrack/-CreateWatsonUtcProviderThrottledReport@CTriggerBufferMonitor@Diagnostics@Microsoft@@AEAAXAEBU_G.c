/*
 * XREFs of ?CreateWatsonUtcProviderThrottledReport@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N2@Z @ 0x180114868
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114D9C (-ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D1F0 (-GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     IsWerReportCreatePresent @ 0x180051D1C (IsWerReportCreatePresent.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x1800A8D24 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-WerReportCloseHandle@@.c)
 *     ?TriggerDataBufferToString@CTriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180102834 (-TriggerDataBufferToString@CTriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_.c)
 *     ?TriggerBufferMonitorDataToString@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180115388 (-TriggerBufferMonitorDataToString@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAA-AV-$basic_st.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CTriggerBufferMonitor::CreateWatsonUtcProviderThrottledReport(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v3; // rbx
  __int64 *v6; // rcx
  _QWORD *v7; // rax
  int BuildString; // eax
  void **v9; // rax
  HRESULT v10; // eax
  const WCHAR *v11; // r9
  HRESULT v12; // eax
  const WCHAR *v13; // r9
  HRESULT v14; // eax
  const WCHAR *v15; // r9
  HRESULT v16; // eax
  const WCHAR *v17; // r9
  HRESULT v18; // eax
  _QWORD *v19; // rdx
  int v20; // eax
  _QWORD *v21; // rdx
  int v22; // eax
  HRESULT v23; // eax
  const char *v24; // r9
  HREPORT hReportHandle[2]; // [rsp+40h] [rbp-118h] BYREF
  _QWORD *v27; // [rsp+50h] [rbp-108h]
  _QWORD v28[2]; // [rsp+58h] [rbp-100h] BYREF
  __int64 v29; // [rsp+68h] [rbp-F0h]
  unsigned __int64 v30; // [rsp+70h] [rbp-E8h]
  PCWSTR v31[3]; // [rsp+78h] [rbp-E0h] BYREF
  unsigned __int64 v32; // [rsp+90h] [rbp-C8h]
  _QWORD v33[2]; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-B0h]
  unsigned __int64 v35; // [rsp+B0h] [rbp-A8h]
  PCWSTR v36[4]; // [rsp+B8h] [rbp-A0h] BYREF
  PCWSTR v37[4]; // [rsp+D8h] [rbp-80h] BYREF
  PCWSTR pwzValue[4]; // [rsp+F8h] [rbp-60h] BYREF
  _QWORD v39[4]; // [rsp+118h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  hReportHandle[1] = (HREPORT)-2LL;
  v3 = a3;
  v27 = a3;
  if ( IsWerReportCreatePresent() && *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(a1 + 176) )
  {
    try
    {
      Microsoft::Diagnostics::CTriggerBufferMonitor::TriggerBufferMonitorDataToString(a1, v33);
      v30 = 7LL;
      v29 = 0LL;
      LOWORD(v28[0]) = 0;
      v6 = *(__int64 **)(a1 + 168);
      if ( v6 )
      {
        v7 = Microsoft::Diagnostics::CTriggerBuffer::TriggerDataBufferToString(v6, v39);
        std::wstring::operator=(v28, v7);
        std::wstring::_Tidy(v39, 1, 0LL);
      }
      std::wstring::wstring(pwzValue, v3);
      Microsoft::Diagnostics::Utils::StringFromGUID((__int64 *)v37, a2, 1);
      std::wstring::wstring((char *)v36, (char *)L"ExcessiveEventRateAtTriggerBuffer");
      v32 = 7LL;
      v31[2] = 0LL;
      LOWORD(v31[0]) = 0;
      BuildString = Microsoft::Diagnostics::Utils::GetBuildString(v31);
      if ( BuildString < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          377LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
          (const char *)(unsigned int)BuildString);
      hReportHandle[0] = 0LL;
      v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&(hReportHandle);
      v10 = WerReportCreate(L"UTCProviderThrottledV1", WerReportNonCritical, 0LL, v9);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          385LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
          (const char *)(unsigned int)v10);
      v11 = (const WCHAR *)pwzValue;
      if ( pwzValue[3] >= (PCWSTR)8 )
        v11 = pwzValue[0];
      v12 = WerReportSetParameter(hReportHandle[0], 0, L"ProducerName:string", v11);
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          392LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
          (const char *)(unsigned int)v12);
      v13 = (const WCHAR *)v37;
      if ( v37[3] >= (PCWSTR)8 )
        v13 = v37[0];
      v14 = WerReportSetParameter(hReportHandle[0], 1u, L"ProducerGuid:guid", v13);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          398LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
          (const char *)(unsigned int)v14);
      v15 = (const WCHAR *)v36;
      if ( v36[3] >= (PCWSTR)8 )
        v15 = v36[0];
      v16 = WerReportSetParameter(hReportHandle[0], 2u, L"ThrottleReason:string", v15);
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          404LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
          (const char *)(unsigned int)v16);
      v17 = (const WCHAR *)v31;
      if ( v32 >= 8 )
        v17 = v31[0];
      v18 = WerReportSetParameter(hReportHandle[0], 3u, L"BuildString:string", v17);
      if ( v18 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          410LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
          (const char *)(unsigned int)v18);
      if ( (unsigned __int64)(v34 - 1) <= 0xFFFFFFFD )
      {
        v19 = v33;
        if ( v35 >= 8 )
          v19 = (_QWORD *)v33[0];
        v20 = WerpAddFileBuffer(
                hReportHandle[0],
                v19,
                (unsigned int)(2 * v34 + 2),
                5LL,
                3,
                L"TriggerBufferThrottleData.tsv",
                0LL);
        if ( v20 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            422LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
            (const char *)(unsigned int)v20);
      }
      if ( (unsigned __int64)(v29 - 1) <= 0xFFFFFFFD )
      {
        v21 = v28;
        if ( v30 >= 8 )
          v21 = (_QWORD *)v28[0];
        v22 = WerpAddFileBuffer(
                hReportHandle[0],
                v21,
                (unsigned int)(2 * v29 + 2),
                5LL,
                3,
                L"TriggerBufferEvents.tsv",
                0LL);
        if ( v22 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            435LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
            (const char *)(unsigned int)v22);
      }
      v23 = WerReportSubmit(hReportHandle[0], WerConsentNotAsked, 0x42804u, 0LL);
      if ( v23 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          446LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
          (const char *)(unsigned int)v23);
      if ( hReportHandle[0] )
        WerReportCloseHandle(hReportHandle[0]);
      std::wstring::_Tidy(v31, 1, 0LL);
      std::wstring::_Tidy(v36, 1, 0LL);
      std::wstring::_Tidy(v37, 1, 0LL);
      std::wstring::_Tidy(pwzValue, 1, 0LL);
      std::wstring::_Tidy(v28, 1, 0LL);
      std::wstring::_Tidy(v33, 1, 0LL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x1C0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
        v24);
      v3 = v27;
    }
  }
  return std::wstring::_Tidy(v3, 1, 0LL);
}
