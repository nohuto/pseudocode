/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_f51d4dbf1d76f91134834efcd6600ff5_@@@details@wil@@QEAA@XZ @ 0x180105914
 * Callers:
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntryImpl_::_1_::dtor$2 @ 0x18009063B (_Microsoft--Diagnostics--CMSAUserIdentityProvider--PopulateIdentityEntryImpl_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_f51d4dbf1d76f91134834efcd6600ff5_::operator() @ 0x1800220B8 (_lambda_f51d4dbf1d76f91134834efcd6600ff5_--operator().c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_f51d4dbf1d76f91134834efcd6600ff5_>::~ScopeExitFn<_lambda_f51d4dbf1d76f91134834efcd6600ff5_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    lambda_f51d4dbf1d76f91134834efcd6600ff5_::operator()((unsigned __int8 **)a1);
  }
}
