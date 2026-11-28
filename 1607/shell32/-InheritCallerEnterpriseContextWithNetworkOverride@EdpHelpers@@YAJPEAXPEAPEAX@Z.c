/*
 * XREFs of ?InheritCallerEnterpriseContextWithNetworkOverride@EdpHelpers@@YAJPEAXPEAPEAX@Z @ 0x18043C218
 * Callers:
 *     _lambda_fd664934e6919271d95b378643a3bff6_::operator() @ 0x180439648 (_lambda_fd664934e6919271d95b378643a3bff6_--operator().c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1802AD444 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall EdpHelpers::InheritCallerEnterpriseContextWithNetworkOverride(
        EdpHelpers *this,
        _QWORD *a2,
        void **a3)
{
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( (unsigned int)EdpGetIsManaged(this) && (v5 = SrpInheritEnterpriseContext(this, 1LL, a2), v5 < 0) )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x73,
             (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
             (const char *)(unsigned int)v5);
  else
    return 0LL;
}
