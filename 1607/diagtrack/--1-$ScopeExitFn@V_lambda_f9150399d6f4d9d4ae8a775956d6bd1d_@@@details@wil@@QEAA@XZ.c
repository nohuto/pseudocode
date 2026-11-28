/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_f9150399d6f4d9d4ae8a775956d6bd1d_@@@details@wil@@QEAA@XZ @ 0x180113C34
 * Callers:
 *     ?PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAJ@Z @ 0x180009404 (-PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentit.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntryImpl_::_1_::dtor$4 @ 0x1800548B2 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--PopulateIdentityEntryImpl_--_1_--dtor$4.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007F3F0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_f9150399d6f4d9d4ae8a775956d6bd1d_>::~ScopeExitFn<_lambda_f9150399d6f4d9d4ae8a775956d6bd1d_>(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x1C5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
        v1);
      JUMPOUT(0x180113C67LL);
    }
  }
}
