/*
 * XREFs of _BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&___ptr64)__::_1_::catch$0 @ 0x180116A89
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C3C7C (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V01@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@$$QEAU01@PEAPEAX@Z @ 0x1801168B8 (--$-0V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V01@@-$pair@V-$basic_string@G.c)
 *     ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x18011CDC0 (-GetCapabilityNameLanguagePair@@YA-AU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ?Instance@CBSWrappersTelemetryProvider@@KAPEAV1@XZ @ 0x18011DAA0 (-Instance@CBSWrappersTelemetryProvider@@KAPEAV1@XZ.c)
 *     ?LogInvalidLanguageFeatureOnDemand_@CBSWrappersTelemetryProvider@@QEAAXPEBG0@Z @ 0x18011DEE0 (-LogInvalidLanguageFeatureOnDemand_@CBSWrappersTelemetryProvider@@QEAAXPEBG0@Z.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x180229484 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl_CbsLanguageFeature_const_____ptr64___::_1_::catch_0(
        __int64 a1,
        _QWORD *a2)
{
  __int64 CapabilityNameLanguagePair; // rax
  const unsigned __int16 *v4; // rbx
  const unsigned __int16 *v5; // rdi
  wil::TraceLoggingProvider *v6; // rax
  CBSWrappersTelemetryProvider *v7; // rcx

  CapabilityNameLanguagePair = GetCapabilityNameLanguagePair(a2 + 26, a2 + 4);
  std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>((__int64)(a2 + 12), CapabilityNameLanguagePair);
  std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(a2 + 26);
  v4 = (const unsigned __int16 *)(a2 + 16);
  if ( a2[19] >= 8uLL )
    v4 = (const unsigned __int16 *)a2[16];
  v5 = (const unsigned __int16 *)(a2 + 12);
  if ( a2[15] >= 8uLL )
    v5 = (const unsigned __int16 *)a2[12];
  v6 = CBSWrappersTelemetryProvider::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v6) )
  {
    CBSWrappersTelemetryProvider::Instance();
    CBSWrappersTelemetryProvider::LogInvalidLanguageFeatureOnDemand_(v7, v5, v4);
  }
  std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(a2 + 12);
  return &loc_1801169E6;
}
