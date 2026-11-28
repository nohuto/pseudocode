/*
 * XREFs of ?InheritCallerEnterpriseContextWithNetworkOverride@EdpHelpers@@YAJPEAXPEAPEAX@Z @ 0x180593538
 * Callers:
 *     sub_18041E328 @ 0x18041E328 (sub_18041E328.c)
 * Callees:
 *     ?Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18058BBA0 (-Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall EdpHelpers::InheritCallerEnterpriseContextWithNetworkOverride(
        EdpHelpers *this,
        _QWORD *a2,
        void **a3)
{
  int v5; // eax
  void *v6; // rdx
  __int64 v7; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( (unsigned int)EdpGetIsManaged(this) && (v5 = SrpInheritEnterpriseContext(this, 1LL, a2), v5 < 0) )
    return wil::details::in1diag3::Return_NtStatusPreRelease(retaddr, v6, v7, (const char *)(unsigned int)v5);
  else
    return 0LL;
}
