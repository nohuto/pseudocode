/*
 * XREFs of ?AllLanguageFeatures@?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@XZ @ 0x1801277F4
 * Callers:
 *     ??$?0$06@LanguageFeaturesRegistrar@@QEAA@AEAY06$$CBW4PayloadType@@@Z @ 0x180125C4C (--$-0$06@LanguageFeaturesRegistrar@@QEAA@AEAY06$$CBW4PayloadType@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18008944C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@IA6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x180116B44 (--$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@-$BaseCbsSession@VCBSWrappersTeleme.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall BaseCbsLanguageSession<CBSWrappersTelemetryProvider>::AllLanguageFeatures(__int64 *a1, _QWORD *a2)
{
  _QWORD v5[4]; // [rsp+40h] [rbp-38h] BYREF

  std::wstring::wstring((__int64)v5);
  BaseCbsSession<CBSWrappersTelemetryProvider>::FeaturesOfCapability<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
    a1,
    a2,
    v5,
    5u,
    (unsigned __int8 (__fastcall *)(_BYTE *))BaseCbsLanguageSession<CBSWrappersTelemetryProvider>::AlwaysTrue);
  std::wstring::_Tidy(v5, 1, 0LL);
  return a2;
}
