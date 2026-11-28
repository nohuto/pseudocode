/*
 * XREFs of _Microsoft::Diagnostics::CDualPropertyFilter::ParsePropertySelector_::_1_::catch$0 @ 0x180093C08
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B835C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CDualPropertyFilter::ParsePropertySelector_::_1_::catch_0(wil *a1, __int64 a2)
{
  unsigned int v3; // eax
  int v5; // [rsp+18h] [rbp-20h]

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 56) = v3;
  wil::details::in1diag3::Return_Hr(
    *(wil::details::in1diag3 **)(a2 + 248),
    (void *)0x2E2,
    (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
    (const char *)v3,
    v5);
  return &loc_18004D142;
}
