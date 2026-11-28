/*
 * XREFs of _Microsoft::Diagnostics::CDualPropertyFilter::IsSatisfied_::_1_::catch$0 @ 0x1800E419B
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180080BB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CDualPropertyFilter::IsSatisfied_::_1_::catch_0(
        wil *a1,
        __int64 a2,
        unsigned int a3)
{
  unsigned int v4; // eax

  v4 = wil::ResultFromCaughtException(a1, (void *)a2, a3);
  *(_DWORD *)(a2 + 144) = v4;
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 328),
    390LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
    (const char *)v4);
  return &loc_1800E4118;
}
