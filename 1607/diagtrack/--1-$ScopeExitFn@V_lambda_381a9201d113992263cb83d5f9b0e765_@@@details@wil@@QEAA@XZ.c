/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@details@wil@@QEAA@XZ @ 0x180099638
 * Callers:
 *     ?GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEAAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000A9C8 (-GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEAAJ_KAEAV-$basic_string@GU-$char_tr.c)
 *     _Microsoft::Diagnostics::CUserManager::GetXuidForUserContext_::_1_::dtor$12 @ 0x180054D5C (_Microsoft--Diagnostics--CUserManager--GetXuidForUserContext_--_1_--dtor$12.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007F3F0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_381a9201d113992263cb83d5f9b0e765_>::~ScopeExitFn<_lambda_381a9201d113992263cb83d5f9b0e765_>(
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
        (void *)0x1CF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v1);
      JUMPOUT(0x18009966BLL);
    }
  }
}
