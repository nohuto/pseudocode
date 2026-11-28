/*
 * XREFs of wil::details::ScopeExitFn__lambda_94473ceb0cf7f77de6cc256e3d607ddd___::_ScopeExitFn__lambda_94473ceb0cf7f77de6cc256e3d607ddd___ @ 0x1800CBA64
 * Callers:
 *     _Microsoft::Diagnostics::CUserManager::GetPersonalizationPolicyForUser_::_1_::dtor$0 @ 0x180090471 (_Microsoft--Diagnostics--CUserManager--GetPersonalizationPolicyForUser_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CDAF0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_94473ceb0cf7f77de6cc256e3d607ddd___::_ScopeExitFn__lambda_94473ceb0cf7f77de6cc256e3d607ddd___(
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
        (void *)0x509,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v1);
      __debugbreak();
    }
  }
}
