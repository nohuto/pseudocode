/*
 * XREFs of _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CTimeDateFormat_::GetPossibleValues_::_1_::catch$4 @ 0x1800C47D6
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180064594 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CTimeDateFormat_::GetPossibleValues_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 120) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 104),
                            (void *)0xA00,
                            (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                            a4);
  return &loc_1800C4791;
}
