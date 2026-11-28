/*
 * XREFs of wil::details::ScopeExitFn__lambda_21563b6e532981bf733a6d838f22a08c___::_ScopeExitFn__lambda_21563b6e532981bf733a6d838f22a08c___ @ 0x18007D314
 * Callers:
 *     ?CheckRpcCallerIsAdmin@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F6A14 (-CheckRpcCallerIsAdmin@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC900 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_21563b6e532981bf733a6d838f22a08c___::_ScopeExitFn__lambda_21563b6e532981bf733a6d838f22a08c___(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( RpcRevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x812,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v1);
      __debugbreak();
    }
  }
}
