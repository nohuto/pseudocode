/*
 * XREFs of __lambda_702512870b35afc1acaf3db8ed5f0585_::operator()_::_1_::catch$0 @ 0x1801D5D05
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180095110 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C5914 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_702512870b35afc1acaf3db8ed5f0585_::operator()_::_1_::catch_0(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 56),
    154LL,
    (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
    (const char *)v3);
  return &loc_1801D5CD4;
}
