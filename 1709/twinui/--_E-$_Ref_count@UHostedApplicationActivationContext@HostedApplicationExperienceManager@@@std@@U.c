/*
 * XREFs of ??_E?$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@UEAAPEAXI@Z @ 0x180086370
 * Callers:
 *     ?_Delete_this@?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x180086330 (-_Delete_this@-$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 * Callees:
 *     <none>
 */

std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout> *__fastcall std::_Ref_count<HostedApplicationExperienceManager::HostedApplicationActivationContext>::`vector deleting destructor'(
        std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout> *this,
        char a2)
{
  this->__vftable = (std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>_vtbl *)std::_Ref_count_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
