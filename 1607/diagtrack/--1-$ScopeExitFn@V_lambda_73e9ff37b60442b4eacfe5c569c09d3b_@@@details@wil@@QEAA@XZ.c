/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_73e9ff37b60442b4eacfe5c569c09d3b_@@@details@wil@@QEAA@XZ @ 0x180099674
 * Callers:
 *     _Microsoft::Diagnostics::CUserManager::OnGamerAccountChanged_::_1_::dtor$2 @ 0x18009A324 (_Microsoft--Diagnostics--CUserManager--OnGamerAccountChanged_--_1_--dtor$2.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007F3F0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_73e9ff37b60442b4eacfe5c569c09d3b_>::~ScopeExitFn<_lambda_73e9ff37b60442b4eacfe5c569c09d3b_>(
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
        (void *)0x345,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v1);
      JUMPOUT(0x1800996A7LL);
    }
  }
}
