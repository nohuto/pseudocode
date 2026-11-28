/*
 * XREFs of wil::details::ScopeExitFn__lambda_a5a3fa118d281a6d1fec8e5b6b007f40___::_ScopeExitFn__lambda_a5a3fa118d281a6d1fec8e5b6b007f40___ @ 0x1800E97D0
 * Callers:
 *     _Microsoft::Diagnostics::CUserManager::OnGamerAccountChanged_::_1_::dtor$2 @ 0x1800EA439 (_Microsoft--Diagnostics--CUserManager--OnGamerAccountChanged_--_1_--dtor$2.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CDAF0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_a5a3fa118d281a6d1fec8e5b6b007f40___::_ScopeExitFn__lambda_a5a3fa118d281a6d1fec8e5b6b007f40___(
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
        (void *)0x3A7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v1);
      __debugbreak();
    }
  }
}
