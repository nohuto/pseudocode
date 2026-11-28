/*
 * XREFs of ?_Delete_this@?$_Ref_count_obj@Vsrwlock@wil@@@std@@EEAAXXZ @ 0x18000B8B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Ref_count_obj<wil::srwlock>::_Delete_this(
        std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout> *this)
{
  if ( this )
    ((void (__fastcall *)(std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout> *, __int64))this->~std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>)(
      this,
      1LL);
}
