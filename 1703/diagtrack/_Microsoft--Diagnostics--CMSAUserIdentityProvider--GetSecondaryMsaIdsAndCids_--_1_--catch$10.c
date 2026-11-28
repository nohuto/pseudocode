/*
 * XREFs of _Microsoft::Diagnostics::CMSAUserIdentityProvider::GetSecondaryMsaIdsAndCids_::_1_::catch$10 @ 0x1800F57EA
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800CF3C8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::GetSecondaryMsaIdsAndCids_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 128) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 120),
                            (void *)0x523,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                            a4);
  return &loc_1800F5783;
}
