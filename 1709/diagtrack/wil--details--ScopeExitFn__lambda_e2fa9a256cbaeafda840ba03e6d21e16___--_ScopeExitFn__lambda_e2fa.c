/*
 * XREFs of wil::details::ScopeExitFn__lambda_e2fa9a256cbaeafda840ba03e6d21e16___::_ScopeExitFn__lambda_e2fa9a256cbaeafda840ba03e6d21e16___ @ 0x18000A618
 * Callers:
 *     ?RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18008C638 (-RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV.c)
 *     _Microsoft::Diagnostics::SettingsManager::RegisterPushNotificationChannelWithOneSettings_::_1_::dtor$18 @ 0x18008D6A1 (_Microsoft--Diagnostics--SettingsManager--RegisterPushNotificationChannelWithOneSet_ea_18008D6A1.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002F008 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_e2fa9a256cbaeafda840ba03e6d21e16___::_ScopeExitFn__lambda_e2fa9a256cbaeafda840ba03e6d21e16___(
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
        (void *)0xE10,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        v1);
      __debugbreak();
    }
  }
}
