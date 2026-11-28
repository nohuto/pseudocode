/*
 * XREFs of ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180082B68
 * Callers:
 *     _anonymous_namespace_::FodProgressHandler::RuntimeClassInitialize @ 0x1800826AC (_anonymous_namespace_--FodProgressHandler--RuntimeClassInitialize.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x180055D6C (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::Throw_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  const char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError(
    this,
    (void *)0x15CC,
    (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
    (__int64)a4,
    v4,
    retaddr,
    0);
}
