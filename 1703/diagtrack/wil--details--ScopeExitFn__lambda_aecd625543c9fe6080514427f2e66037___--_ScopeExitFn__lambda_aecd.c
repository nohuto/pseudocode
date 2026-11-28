/*
 * XREFs of wil::details::ScopeExitFn__lambda_aecd625543c9fe6080514427f2e66037___::_ScopeExitFn__lambda_aecd625543c9fe6080514427f2e66037___ @ 0x1800CBA30
 * Callers:
 *     _Microsoft::Diagnostics::CUserManager::GetXuidForUserContext_::_1_::dtor$12 @ 0x1800906A1 (_Microsoft--Diagnostics--CUserManager--GetXuidForUserContext_--_1_--dtor$12.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CDAF0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_aecd625543c9fe6080514427f2e66037___::_ScopeExitFn__lambda_aecd625543c9fe6080514427f2e66037___(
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
        (void *)0x230,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v1);
      __debugbreak();
    }
  }
}
