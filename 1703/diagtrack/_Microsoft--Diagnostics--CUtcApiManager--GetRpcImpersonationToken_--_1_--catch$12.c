/*
 * XREFs of _Microsoft::Diagnostics::CUtcApiManager::GetRpcImpersonationToken_::_1_::catch$12 @ 0x1800F9706
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800CF3C8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CUtcApiManager::GetRpcImpersonationToken_::_1_::catch_12(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 52) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 136),
                           (void *)0x862,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           a4);
  return &loc_1800F96A1;
}
