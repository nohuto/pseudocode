/*
 * XREFs of _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::catch$0 @ 0x1801F381B
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1802AC3E8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 88),
    (void *)0x57,
    (unsigned int)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp",
    a4);
  return &loc_18021B505;
}
