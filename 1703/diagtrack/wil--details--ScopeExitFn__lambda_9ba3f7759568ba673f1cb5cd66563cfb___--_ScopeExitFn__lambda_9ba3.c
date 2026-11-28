/*
 * XREFs of wil::details::ScopeExitFn__lambda_9ba3f7759568ba673f1cb5cd66563cfb___::_ScopeExitFn__lambda_9ba3f7759568ba673f1cb5cd66563cfb___ @ 0x18007CED8
 * Callers:
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18002BACC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 *     _Microsoft::Diagnostics::CSettingsManager::RegisterPushNotificationChannelWithOneSettings_::_1_::dtor$16 @ 0x18008DE13 (_Microsoft--Diagnostics--CSettingsManager--RegisterPushNotificationChannelWithOneSe_ea_18008DE13.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CDAF0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_9ba3f7759568ba673f1cb5cd66563cfb___::_ScopeExitFn__lambda_9ba3f7759568ba673f1cb5cd66563cfb___(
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
        (void *)0xCAD,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        v1);
      __debugbreak();
    }
  }
}
