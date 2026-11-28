/*
 * XREFs of _Microsoft::Diagnostics::TenantManager::RegisterTenant_::_1_::catch$21 @ 0x18013F8AC
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800326AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::TenantManager::RegisterTenant_::_1_::catch_21(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 200),
                           (void *)0xCC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
                           a4);
  return &loc_18013F862;
}
