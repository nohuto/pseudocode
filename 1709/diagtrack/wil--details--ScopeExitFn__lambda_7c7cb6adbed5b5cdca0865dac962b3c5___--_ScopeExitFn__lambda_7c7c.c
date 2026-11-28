/*
 * XREFs of wil::details::ScopeExitFn__lambda_7c7cb6adbed5b5cdca0865dac962b3c5___::_ScopeExitFn__lambda_7c7cb6adbed5b5cdca0865dac962b3c5___ @ 0x1800703C8
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::OnGamerAccountChanged_::_1_::dtor$3 @ 0x180071EE7 (_Microsoft--Diagnostics--UserManager--OnGamerAccountChanged_--_1_--dtor$3.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002F008 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_7c7cb6adbed5b5cdca0865dac962b3c5___::_ScopeExitFn__lambda_7c7cb6adbed5b5cdca0865dac962b3c5___(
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
        (void *)0x34F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v1);
      __debugbreak();
    }
  }
}
