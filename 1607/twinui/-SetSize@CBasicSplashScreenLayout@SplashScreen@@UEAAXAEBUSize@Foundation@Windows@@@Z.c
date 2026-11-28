/*
 * XREFs of ?SetSize@CBasicSplashScreenLayout@SplashScreen@@UEAAXAEBUSize@Foundation@Windows@@@Z @ 0x1800B6A90
 * Callers:
 *     ?_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z @ 0x18002C340 (-_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SplashScreen::CBasicSplashScreenLayout::SetSize(
        SplashScreen::CBasicSplashScreenLayout *this,
        const struct Windows::Foundation::Size *a2)
{
  *((_QWORD *)this + 1) = *(_QWORD *)a2;
}
