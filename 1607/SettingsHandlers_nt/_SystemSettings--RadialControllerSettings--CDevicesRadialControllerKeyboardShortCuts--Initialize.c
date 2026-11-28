/*
 * XREFs of _SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::InitializeDefaultCustomActionsIfEmpty_::_1_::catch$0 @ 0x1802435CB
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007F094 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::InitializeDefaultCustomActionsIfEmpty_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0xD7,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
                           a4);
  return &loc_1802435BB;
}
