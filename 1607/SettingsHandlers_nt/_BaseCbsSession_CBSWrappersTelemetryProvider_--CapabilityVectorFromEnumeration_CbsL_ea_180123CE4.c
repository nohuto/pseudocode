/*
 * XREFs of _BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&___ptr64)__::_1_::catch$0 @ 0x180123CE4
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800CA620 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x180129B84 (-GetCapabilityNameLanguagePair@@YA-AU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ?Instance@CBSWrappersTelemetryProvider@@KAPEAV1@XZ @ 0x18012A83C (-Instance@CBSWrappersTelemetryProvider@@KAPEAV1@XZ.c)
 *     ?LogInvalidLanguageFeatureOnDemand_@CBSWrappersTelemetryProvider@@QEAAXPEBG0@Z @ 0x18012AC80 (-LogInvalidLanguageFeatureOnDemand_@CBSWrappersTelemetryProvider@@QEAAXPEBG0@Z.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x18029C590 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl_CbsLanguageFeature_const_____ptr64___::_1_::catch_0(
        __int64 a1,
        _QWORD *a2)
{
  const unsigned __int16 *v3; // rbx
  const unsigned __int16 *v4; // rdi
  wil::TraceLoggingProvider *v5; // rax
  CBSWrappersTelemetryProvider *v6; // rcx

  GetCapabilityNameLanguagePair(a2 + 20, a2 + 6);
  v3 = (const unsigned __int16 *)(a2 + 24);
  if ( a2[27] >= 8uLL )
    v3 = (const unsigned __int16 *)a2[24];
  v4 = (const unsigned __int16 *)(a2 + 20);
  if ( a2[23] >= 8uLL )
    v4 = (const unsigned __int16 *)a2[20];
  v5 = CBSWrappersTelemetryProvider::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v5) )
  {
    CBSWrappersTelemetryProvider::Instance();
    CBSWrappersTelemetryProvider::LogInvalidLanguageFeatureOnDemand_(v6, v4, v3);
  }
  std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(a2 + 20);
  return &loc_180123C41;
}
