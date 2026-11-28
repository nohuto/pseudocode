/*
 * XREFs of wil::details::ScopeExitFn__lambda_77a30f2c32fcaf13977b4859ac2e64a7___::_ScopeExitFn__lambda_77a30f2c32fcaf13977b4859ac2e64a7___ @ 0x18000BA08
 * Callers:
 *     ?CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A2DE4 (-CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_77a30f2c32fcaf13977b4859ac2e64a7___::_ScopeExitFn__lambda_77a30f2c32fcaf13977b4859ac2e64a7___(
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
        2804LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v1);
      __debugbreak();
    }
  }
}
