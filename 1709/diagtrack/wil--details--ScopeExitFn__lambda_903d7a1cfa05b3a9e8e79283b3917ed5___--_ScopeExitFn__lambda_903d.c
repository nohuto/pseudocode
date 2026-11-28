/*
 * XREFs of wil::details::ScopeExitFn__lambda_903d7a1cfa05b3a9e8e79283b3917ed5___::_ScopeExitFn__lambda_903d7a1cfa05b3a9e8e79283b3917ed5___ @ 0x18017194C
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Os::IsPersonalizationAllowedByPolicyForUser_::_1_::dtor$0 @ 0x180172BD9 (_Microsoft--Diagnostics--Utils--Os--IsPersonalizationAllowedByPolicyForUser_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002F008 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_903d7a1cfa05b3a9e8e79283b3917ed5___::_ScopeExitFn__lambda_903d7a1cfa05b3a9e8e79283b3917ed5___(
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
        (void *)0x652,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        v1);
      __debugbreak();
    }
  }
}
