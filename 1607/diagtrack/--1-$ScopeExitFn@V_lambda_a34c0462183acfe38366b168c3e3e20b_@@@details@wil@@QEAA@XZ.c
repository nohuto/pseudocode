/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_a34c0462183acfe38366b168c3e3e20b_@@@details@wil@@QEAA@XZ @ 0x180113BDC
 * Callers:
 *     ?PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJ_N0AEAUMsaUserIdentityData@23@1@Z @ 0x180008F8C (-PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJ_N0AEAUMsa.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntryImplHelper_::_1_::dtor$2 @ 0x1800547E3 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--PopulateIdentityEntryImplHelper_--_1_--dtor$2.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_a34c0462183acfe38366b168c3e3e20b_>::~ScopeExitFn<_lambda_a34c0462183acfe38366b168c3e3e20b_>(
        _QWORD **a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 16) )
  {
    *((_BYTE *)a1 + 16) = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)**a1 + 24LL))(**a1, 5LL, *a1[1]);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x211,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
        (const char *)(unsigned int)v1);
  }
}
