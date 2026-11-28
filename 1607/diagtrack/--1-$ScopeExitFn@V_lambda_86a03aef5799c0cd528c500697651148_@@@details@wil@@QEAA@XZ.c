/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_86a03aef5799c0cd528c500697651148_@@@details@wil@@QEAA@XZ @ 0x1800AA9C4
 * Callers:
 *     ?GetRpcImpersonationToken@CUtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800ACF6C (-GetRpcImpersonationToken@CUtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$unique_any_t@V-$uniqu.c)
 *     _Microsoft::Diagnostics::CUtcApiManager::GetRpcImpersonationToken_::_1_::dtor$0 @ 0x1800AD12C (_Microsoft--Diagnostics--CUtcApiManager--GetRpcImpersonationToken_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007E8A4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_86a03aef5799c0cd528c500697651148_>::~ScopeExitFn<_lambda_86a03aef5799c0cd528c500697651148_>(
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
        1580LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v1);
      JUMPOUT(0x1800AA9F7LL);
    }
  }
}
