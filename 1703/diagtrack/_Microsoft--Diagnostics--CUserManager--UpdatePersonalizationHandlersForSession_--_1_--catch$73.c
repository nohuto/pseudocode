/*
 * XREFs of _Microsoft::Diagnostics::CUserManager::UpdatePersonalizationHandlersForSession_::_1_::catch$73 @ 0x180090521
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800D0FDC (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CUserManager::UpdatePersonalizationHandlersForSession_::_1_::catch_73(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 696),
    (void *)0x4C7,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
    a4);
  return &loc_1800B221E;
}
