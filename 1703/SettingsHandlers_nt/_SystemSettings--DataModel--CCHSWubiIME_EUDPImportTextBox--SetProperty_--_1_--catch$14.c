/*
 * XREFs of _SystemSettings::DataModel::CCHSWubiIME_EUDPImportTextBox::SetProperty_::_1_::catch$14 @ 0x18015B60C
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006964C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPImportTextBox::SetProperty_::_1_::catch_14(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 2440),
    (void *)0x31E5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
    a4);
  return &loc_18015B517;
}
