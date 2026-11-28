/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_7181411d076547a7228259863e5a7180_@@@details@wil@@QEAA@XZ @ 0x180113BBC
 * Callers:
 *     ?PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAJ@Z @ 0x180009404 (-PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentit.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntryImpl_::_1_::dtor$2 @ 0x1800548A6 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--PopulateIdentityEntryImpl_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_7181411d076547a7228259863e5a7180_::operator() @ 0x180113C70 (_lambda_7181411d076547a7228259863e5a7180_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_7181411d076547a7228259863e5a7180_>::~ScopeExitFn<_lambda_7181411d076547a7228259863e5a7180_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    return lambda_7181411d076547a7228259863e5a7180_::operator()();
  }
  return result;
}
