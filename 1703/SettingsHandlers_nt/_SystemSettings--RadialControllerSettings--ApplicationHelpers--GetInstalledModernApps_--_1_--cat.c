/*
 * XREFs of _SystemSettings::RadialControllerSettings::ApplicationHelpers::GetInstalledModernApps_::_1_::catch$19 @ 0x180221259
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006964C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::RadialControllerSettings::ApplicationHelpers::GetInstalledModernApps_::_1_::catch_19(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 408),
    (void *)0x196,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
    a4);
  return &loc_18022101F;
}
