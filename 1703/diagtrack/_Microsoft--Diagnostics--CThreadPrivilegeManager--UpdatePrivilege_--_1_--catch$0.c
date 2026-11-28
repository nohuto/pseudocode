/*
 * XREFs of _Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege_::_1_::catch$0 @ 0x18009203E
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800CF3C8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 104),
                           (void *)0x60,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\threadprivilegemanager.cpp",
                           a4);
  return &loc_1800593E0;
}
