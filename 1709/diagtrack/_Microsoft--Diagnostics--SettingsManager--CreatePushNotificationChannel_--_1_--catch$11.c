/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::CreatePushNotificationChannel_::_1_::catch$11 @ 0x18007FAE3
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800326AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SettingsManager::CreatePushNotificationChannel_::_1_::catch_11(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 408),
                           (void *)0xD56,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           a4);
  return &loc_18007FA5F;
}
