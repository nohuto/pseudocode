/*
 * XREFs of _BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&___ptr64)__::_1_::catch$4 @ 0x18010BEE2
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$LogInvalidLanguageFeatureOnDemand@PEBGPEBG@CBSWrappersTelemetryProvider@@SAX$$QEAPEBG0@Z @ 0x18010C184 (--$LogInvalidLanguageFeatureOnDemand@PEBGPEBG@CBSWrappersTelemetryProvider@@SAX$$QEAPEBG0@Z.c)
 *     ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x180110FBC (-GetCapabilityNameLanguagePair@@YA-AU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl_CbsLanguageFeature_const_____ptr64___::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rax

  GetCapabilityNameLanguagePair(a2 + 176, a2 + 48);
  v3 = a2 + 208;
  if ( *(_QWORD *)(a2 + 232) >= 8uLL )
    v3 = *(_QWORD *)(a2 + 208);
  *(_QWORD *)(a2 + 72) = v3;
  v4 = a2 + 176;
  if ( *(_QWORD *)(a2 + 200) >= 8uLL )
    v4 = *(_QWORD *)(a2 + 176);
  *(_QWORD *)(a2 + 80) = v4;
  CBSWrappersTelemetryProvider::LogInvalidLanguageFeatureOnDemand<unsigned short const *,unsigned short const *>(
    a2 + 80,
    a2 + 72);
  std::wstring::_Tidy((void **)(a2 + 208), 1, 0LL);
  std::wstring::_Tidy((void **)(a2 + 176), 1, 0LL);
  return &loc_18010BE3F;
}
