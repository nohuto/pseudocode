/*
 * XREFs of ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B851C
 * Callers:
 *     _wil::ResultFromCaughtException_::_1_::catch$2 @ 0x1800B83E5 (_wil--ResultFromCaughtException_--_1_--catch$2.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18002C6C4 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_FailFast_Hr(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr(
    (__int64)this,
    2782LL,
    (__int64)"internal\\sdk\\inc\\wil\\Result.h",
    0LL,
    0LL,
    retaddr,
    4,
    (int)a4);
}
