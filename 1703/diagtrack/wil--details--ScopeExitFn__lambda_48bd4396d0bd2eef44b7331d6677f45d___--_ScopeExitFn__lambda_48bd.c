/*
 * XREFs of wil::details::ScopeExitFn__lambda_48bd4396d0bd2eef44b7331d6677f45d___::_ScopeExitFn__lambda_48bd4396d0bd2eef44b7331d6677f45d___ @ 0x1800CBBF0
 * Callers:
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntryImplHelper_::_1_::dtor$0 @ 0x18008FFE1 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--PopulateIdentityEntryImplHelper_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_48bd4396d0bd2eef44b7331d6677f45d_::operator() @ 0x1800F5324 (_lambda_48bd4396d0bd2eef44b7331d6677f45d_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_48bd4396d0bd2eef44b7331d6677f45d___::_ScopeExitFn__lambda_48bd4396d0bd2eef44b7331d6677f45d___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 72) )
  {
    *(_BYTE *)(a1 + 72) = 0;
    return lambda_48bd4396d0bd2eef44b7331d6677f45d_::operator()(a1);
  }
  return result;
}
