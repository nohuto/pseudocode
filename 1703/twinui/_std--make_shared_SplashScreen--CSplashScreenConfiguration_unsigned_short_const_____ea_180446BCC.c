/*
 * XREFs of _std::make_shared_SplashScreen::CSplashScreenConfiguration_unsigned_short_const_____ptr64_&___ptr64__::_1_::dtor$1 @ 0x180446BCC
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x1801893DC (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_shared_SplashScreen::CSplashScreenConfiguration_unsigned_short_const_____ptr64_____ptr64__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(*(std::shared_ptr<SplashScreen::CBasicSplashScreenLayout> **)(a2 + 80));
  }
}
