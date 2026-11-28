/*
 * XREFs of wil::details::ScopeExitFn__lambda_53c94b1b497ae07520b22f81f2cb4415___::_ScopeExitFn__lambda_53c94b1b497ae07520b22f81f2cb4415___ @ 0x18007D348
 * Callers:
 *     ?GetRpcImpersonationToken@CUtcApiManager@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F9508 (-GetRpcImpersonationToken@CUtcApiManager@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$uniqu.c)
 *     _Microsoft::Diagnostics::CUtcApiManager::GetRpcImpersonationToken_::_1_::dtor$0 @ 0x1800F96C4 (_Microsoft--Diagnostics--CUtcApiManager--GetRpcImpersonationToken_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC900 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_53c94b1b497ae07520b22f81f2cb4415___::_ScopeExitFn__lambda_53c94b1b497ae07520b22f81f2cb4415___(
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
        (void *)0x845,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v1);
      __debugbreak();
    }
  }
}
