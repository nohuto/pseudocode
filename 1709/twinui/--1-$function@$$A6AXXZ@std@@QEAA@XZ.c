/*
 * XREFs of ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x180355620
 * Callers:
 *     _GetGameRelatedFromGcsData_::_1_::dtor$2 @ 0x1800F6E50 (_GetGameRelatedFromGcsData_--_1_--dtor$2.c)
 *     _AutoGameProfile::_Tokenize_::_1_::dtor$0 @ 0x1801D6B76 (_AutoGameProfile--_Tokenize_--_1_--dtor$0.c)
 *     _wil::cloud_store::subscribe_internal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0 @ 0x1802988D4 (_wil--cloud_store--subscribe_internal_Windows--Data--Input--RadialControllerSettings__--_1_--dto.c)
 *     _AppCustomizedMenuMap::LoadSettingsDataOnDemand_::_1_::dtor$6 @ 0x18029D581 (_AppCustomizedMenuMap--LoadSettingsDataOnDemand_--_1_--dtor$6.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$7 @ 0x1802DB3B3 (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$7.c)
 *     _ModalWindowExperienceManager::ShowForContractByExtensionID_::_1_::dtor$8 @ 0x1802DB928 (_ModalWindowExperienceManager--ShowForContractByExtensionID_--_1_--dtor$8.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$6 @ 0x1802DBCFD (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$6.c)
 *     _wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7____::_1_::dtor$0 @ 0x1803551F6 (_wil--ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7____--_1_--dtor$0.c)
 *     _wil::details::functor_wrapper_void__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___::Run_::_1_::dtor$0 @ 0x1803582C5 (_wil--details--functor_wrapper_void__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___--Ru_ea_1803582C5.c)
 *     _SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual_::_1_::dtor$0 @ 0x18049B131 (_SplashScreen--CSplashScreenDCompVisual--BeginLoadVisual_--_1_--dtor$0.c)
 *     _SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual_::_1_::dtor$6 @ 0x18049B179 (_SplashScreen--CSplashScreenDCompVisual--BeginLoadVisual_--_1_--dtor$6.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x1802E1534 (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 */

void __fastcall std::function<void (void)>::~function<void (void)>(std::function<void __cdecl(void)> *this, _BOOL8 a2)
{
  _BOOL8 v3; // rdx

  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    this,
    a2);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    this,
    v3);
}
