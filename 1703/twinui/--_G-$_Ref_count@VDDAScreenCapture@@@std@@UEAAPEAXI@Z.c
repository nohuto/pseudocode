/*
 * XREFs of ??_G?$_Ref_count@VDDAScreenCapture@@@std@@UEAAPEAXI@Z @ 0x18000B8D0
 * Callers:
 *     ?_Delete_this@?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800101A0 (-_Delete_this@-$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 * Callees:
 *     <none>
 */

std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout> *__fastcall std::_Ref_count<DDAScreenCapture>::`scalar deleting destructor'(
        std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout> *this,
        char a2)
{
  this->__vftable = (std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>_vtbl *)std::_Ref_count_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
