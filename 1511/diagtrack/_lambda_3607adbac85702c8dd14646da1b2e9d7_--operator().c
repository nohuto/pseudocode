/*
 * XREFs of _lambda_3607adbac85702c8dd14646da1b2e9d7_::operator() @ 0x180083488
 * Callers:
 *     ?PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJ_N0AEAUMsaUserIdentityData@23@1@Z @ 0x18002298C (-PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJ_N0AEAUMsa.c)
 *     ??1?$ScopeExitFn@V_lambda_3607adbac85702c8dd14646da1b2e9d7_@@@details@wil@@QEAA@XZ @ 0x180105878 (--1-$ScopeExitFn@V_lambda_3607adbac85702c8dd14646da1b2e9d7_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall lambda_3607adbac85702c8dd14646da1b2e9d7_::operator()(_QWORD **a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)**a1 + 24LL))(**a1, 5LL, *a1[1]);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x284,
      (__int64)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
      (const char *)(unsigned int)v1);
}
