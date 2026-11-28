/*
 * XREFs of wil::details::ScopeExitFn__lambda_a175ef0fa705c82b7eb4ef25542d7d02___::_ScopeExitFn__lambda_a175ef0fa705c82b7eb4ef25542d7d02___ @ 0x1800703FC
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::dtor$12 @ 0x1800716FD (_Microsoft--Diagnostics--UserManager--GetXuidForUserContext_--_1_--dtor$12.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002F008 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_a175ef0fa705c82b7eb4ef25542d7d02___::_ScopeExitFn__lambda_a175ef0fa705c82b7eb4ef25542d7d02___(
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
        (void *)0x1F0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v1);
      __debugbreak();
    }
  }
}
