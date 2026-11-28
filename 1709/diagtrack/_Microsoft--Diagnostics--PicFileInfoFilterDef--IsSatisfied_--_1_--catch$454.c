/*
 * XREFs of _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::catch$454 @ 0x1800FF507
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180032250 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180032660 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::catch_454(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 124) = v3;
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 472),
    169LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
    (const char *)v3);
  return &loc_1800FF1AB;
}
