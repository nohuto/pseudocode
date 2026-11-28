/*
 * XREFs of _Microsoft::Diagnostics::CMSAUserIdentityProvider::IsConsumerMsaProvider_::_1_::catch$2 @ 0x18008FCE7
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800CF3C8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::IsConsumerMsaProvider_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x5AF,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                           a4);
  return &loc_18003CDC6;
}
