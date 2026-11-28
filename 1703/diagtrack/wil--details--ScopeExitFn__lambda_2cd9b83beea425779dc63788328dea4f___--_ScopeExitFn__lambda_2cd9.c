/*
 * XREFs of wil::details::ScopeExitFn__lambda_2cd9b83beea425779dc63788328dea4f___::_ScopeExitFn__lambda_2cd9b83beea425779dc63788328dea4f___ @ 0x18007CEA4
 * Callers:
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x18002EE14 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 *     _Microsoft::Diagnostics::CSettingsManager::PerformNamespaceDownload_::_1_::dtor$11 @ 0x18008E487 (_Microsoft--Diagnostics--CSettingsManager--PerformNamespaceDownload_--_1_--dtor$11.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CDAF0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_2cd9b83beea425779dc63788328dea4f___::_ScopeExitFn__lambda_2cd9b83beea425779dc63788328dea4f___(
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
        (void *)0x4CA,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        v1);
      __debugbreak();
    }
  }
}
