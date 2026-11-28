/*
 * XREFs of ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18041BA20
 * Callers:
 *     _lambda_a3a8c91ed1fa31d0c79b0c9cca1fa0f7_::_lambda_invoker_cdecl_ @ 0x1800A4080 (_lambda_a3a8c91ed1fa31d0c79b0c9cca1fa0f7_--_lambda_invoker_cdecl_.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18043D438 (-ResultFromCaughtException@wil@@YAJXZ.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18003C740 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_FailFast_Hr(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL, retaddr);
}
