/*
 * XREFs of _CCHSPinyinIMEData::IsDoublePinyinSchemeSchemeLegal_::_1_::catch$1 @ 0x180102E20
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006964C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CCHSPinyinIMEData::IsDoublePinyinSchemeSchemeLegal_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1656),
    (void *)0xD42,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
    a4);
  return &loc_180102DE2;
}
