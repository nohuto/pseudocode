/*
 * XREFs of _BaseCbsSession_CBSWrappersTelemetryProvider_::FeaturesOfCapability_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&___ptr64)__::_1_::dtor$1 @ 0x180116CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ @ 0x18011ACE0 (--1-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall BaseCbsSession_CBSWrappersTelemetryProvider_::FeaturesOfCapability_CbsLanguageFeature_bool___cdecl_CbsLanguageFeature_const_____ptr64___::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 64) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    return std::vector<CbsLanguageFeature>::~vector<CbsLanguageFeature>(*(_QWORD *)(a2 + 136));
  }
  return result;
}
