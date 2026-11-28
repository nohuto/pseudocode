/*
 * XREFs of _Microsoft::Diagnostics::CPicFileInfoFilter::IsSatisfied_::_1_::catch$0 @ 0x1800E7941
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180080BB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CPicFileInfoFilter::IsSatisfied_::_1_::catch_0(
        wil *a1,
        __int64 a2,
        unsigned int a3)
{
  unsigned int v4; // eax

  v4 = wil::ResultFromCaughtException(a1, (void *)a2, a3);
  *(_DWORD *)(a2 + 96) = v4;
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 456),
    175LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
    (const char *)v4);
  return &loc_1800E75E8;
}
