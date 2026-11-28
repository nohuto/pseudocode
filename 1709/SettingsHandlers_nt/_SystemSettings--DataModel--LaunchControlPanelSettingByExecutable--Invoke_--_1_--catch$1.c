/*
 * XREFs of _SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::Invoke_::_1_::catch$1 @ 0x180151EBD
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180064594 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::Invoke_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 392),
                           (void *)0xB45,
                           (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           a4);
  return &loc_180151E93;
}
