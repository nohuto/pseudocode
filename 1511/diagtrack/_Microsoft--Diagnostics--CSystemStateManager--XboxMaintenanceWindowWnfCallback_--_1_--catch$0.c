/*
 * XREFs of _Microsoft::Diagnostics::CSystemStateManager::XboxMaintenanceWindowWnfCallback_::_1_::catch$0 @ 0x1800BFB14
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B835C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CSystemStateManager::XboxMaintenanceWindowWnfCallback_::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 120),
    (void *)0x60,
    (__int64)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
    (const char *)v3);
  return &loc_1800BFAF6;
}
