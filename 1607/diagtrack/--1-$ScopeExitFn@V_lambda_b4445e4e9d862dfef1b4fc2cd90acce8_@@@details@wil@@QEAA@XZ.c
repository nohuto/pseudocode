/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_b4445e4e9d862dfef1b4fc2cd90acce8_@@@details@wil@@QEAA@XZ @ 0x18009EBA8
 * Callers:
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800A5ADC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 *     _Microsoft::Diagnostics::CSettingsManager::RegisterPushNotificationChannelWithOneSettings_::_1_::dtor$16 @ 0x1800A6C22 (_Microsoft--Diagnostics--CSettingsManager--RegisterPushNotificationChannelWithOneSe_ea_1800A6C22.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007F3F0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_b4445e4e9d862dfef1b4fc2cd90acce8_>::~ScopeExitFn<_lambda_b4445e4e9d862dfef1b4fc2cd90acce8_>(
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
        (void *)0xBC9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        v1);
      JUMPOUT(0x18009EBDBLL);
    }
  }
}
