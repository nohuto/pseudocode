/*
 * XREFs of ?Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18058BBA0
 * Callers:
 *     ?InheritCallerEnterpriseContextWithNetworkOverride@EdpHelpers@@YAJPEAXPEAPEAX@Z @ 0x180593538 (-InheritCallerEnterpriseContextWithNetworkOverride@EdpHelpers@@YAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     ?ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z @ 0x18058BAE8 (-ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_NtStatusPreRelease(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_NtStatus(
           (__int64)this,
           0x2Du,
           (__int64)"shell\\lib\\edphelpers.cpp",
           (__int64)a4,
           v5,
           retaddr,
           2,
           (unsigned int)a4);
}
