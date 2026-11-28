/*
 * XREFs of ??1?$unique_ptr@VApplicationHelpers@RadialControllerSettings@SystemSettings@@U?$default_delete@VApplicationHelpers@RadialControllerSettings@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18019CEAC
 * Callers:
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::_RadialControllerSingleton_::_1_::dtor$7 @ 0x18001AC70 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--_RadialContro_ea_18001AC70.c)
 *     _SystemSettings::Personalization::ThemeHelper::InstallNewAppxThemes_::_1_::dtor$0 @ 0x18019F6C4 (_SystemSettings--Personalization--ThemeHelper--InstallNewAppxThemes_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::STAThreadProc_::_1_::dtor$0 @ 0x1801A071F (_SystemSettings--Personalization--STAThreadProc_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$7 @ 0x180213DFF (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--RadialControl_ea_180213DFF.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall std::unique_ptr<SystemSettings::RadialControllerSettings::ApplicationHelpers>::~unique_ptr<SystemSettings::RadialControllerSettings::ApplicationHelpers>(
        __int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*a1);
    operator delete(v1);
  }
}
