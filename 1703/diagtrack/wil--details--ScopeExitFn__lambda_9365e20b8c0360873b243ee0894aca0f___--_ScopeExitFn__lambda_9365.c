/*
 * XREFs of wil::details::ScopeExitFn__lambda_9365e20b8c0360873b243ee0894aca0f___::_ScopeExitFn__lambda_9365e20b8c0360873b243ee0894aca0f___ @ 0x1800CBBA4
 * Callers:
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntryImpl_::_1_::dtor$4 @ 0x1800901CA (_Microsoft--Diagnostics--CMSAUserIdentityProvider--PopulateIdentityEntryImpl_--_1_--dtor$4.c)
 * Callees:
 *     _lambda_9365e20b8c0360873b243ee0894aca0f_::operator() @ 0x18006B8A0 (_lambda_9365e20b8c0360873b243ee0894aca0f_--operator().c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_9365e20b8c0360873b243ee0894aca0f___::_ScopeExitFn__lambda_9365e20b8c0360873b243ee0894aca0f___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 88) )
  {
    *(_BYTE *)(a1 + 88) = 0;
    lambda_9365e20b8c0360873b243ee0894aca0f_::operator()((unsigned __int8 **)a1);
  }
}
