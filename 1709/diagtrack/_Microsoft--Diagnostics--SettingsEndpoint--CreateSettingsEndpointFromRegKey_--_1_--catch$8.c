/*
 * XREFs of _Microsoft::Diagnostics::SettingsEndpoint::CreateSettingsEndpointFromRegKey_::_1_::catch$8 @ 0x18007FB8F
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039988 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SettingsEndpoint::CreateSettingsEndpointFromRegKey_::_1_::catch_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x86,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
    a4);
  return &loc_18007FB5D;
}
