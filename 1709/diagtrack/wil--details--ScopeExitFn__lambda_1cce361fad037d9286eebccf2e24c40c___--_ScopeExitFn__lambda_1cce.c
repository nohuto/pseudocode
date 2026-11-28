/*
 * XREFs of wil::details::ScopeExitFn__lambda_1cce361fad037d9286eebccf2e24c40c___::_ScopeExitFn__lambda_1cce361fad037d9286eebccf2e24c40c___ @ 0x18000B9D4
 * Callers:
 *     ?GetRpcImpersonationToken@UtcApiManager@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800A74B0 (-GetRpcImpersonationToken@UtcApiManager@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetRpcImpersonationToken_::_1_::dtor$0 @ 0x1800A7666 (_Microsoft--Diagnostics--UtcApiManager--GetRpcImpersonationToken_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_1cce361fad037d9286eebccf2e24c40c___::_ScopeExitFn__lambda_1cce361fad037d9286eebccf2e24c40c___(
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
        2855LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v1);
      __debugbreak();
    }
  }
}
