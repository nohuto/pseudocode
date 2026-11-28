/*
 * XREFs of _Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity_::_1_::catch$134 @ 0x180182420
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800326AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity_::_1_::catch_134(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 184),
                           (void *)0x132,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
                           a4);
  return &loc_1801823A1;
}
