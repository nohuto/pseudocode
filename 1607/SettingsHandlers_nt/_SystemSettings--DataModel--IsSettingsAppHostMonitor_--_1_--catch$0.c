/*
 * XREFs of _SystemSettings::DataModel::IsSettingsAppHostMonitor_::_1_::catch$0 @ 0x1800E11E9
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C0DF4 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::IsSettingsAppHostMonitor_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 136),
    (void *)0x11D,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitoridentify.cpp",
    a4);
  return &loc_1800E1183;
}
