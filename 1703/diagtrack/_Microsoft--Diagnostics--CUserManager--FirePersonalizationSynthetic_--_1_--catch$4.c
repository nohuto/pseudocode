/*
 * XREFs of _Microsoft::Diagnostics::CUserManager::FirePersonalizationSynthetic_::_1_::catch$4 @ 0x180090489
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800D0FDC (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CUserManager::FirePersonalizationSynthetic_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 536),
    (void *)0x4F9,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
    a4);
  return &loc_18003F68C;
}
