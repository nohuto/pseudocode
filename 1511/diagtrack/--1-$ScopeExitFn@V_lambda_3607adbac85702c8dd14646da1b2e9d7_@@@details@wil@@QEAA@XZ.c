/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_3607adbac85702c8dd14646da1b2e9d7_@@@details@wil@@QEAA@XZ @ 0x180105878
 * Callers:
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntryImplHelper_::_1_::dtor$2 @ 0x1800908EF (_Microsoft--Diagnostics--CMSAUserIdentityProvider--PopulateIdentityEntryImplHelper_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_3607adbac85702c8dd14646da1b2e9d7_::operator() @ 0x180083488 (_lambda_3607adbac85702c8dd14646da1b2e9d7_--operator().c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_3607adbac85702c8dd14646da1b2e9d7_>::~ScopeExitFn<_lambda_3607adbac85702c8dd14646da1b2e9d7_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    lambda_3607adbac85702c8dd14646da1b2e9d7_::operator()((_QWORD **)a1);
  }
}
