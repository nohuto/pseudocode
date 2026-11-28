/*
 * XREFs of ??1AutoResetEvent@Common@@QEAA@XZ @ 0x18019CE90
 * Callers:
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::_RadialControllerSingleton_::_1_::dtor$1 @ 0x18001ABFE (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--_RadialContro_ea_18001ABFE.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::_RadialControllerSingleton_::_1_::dtor$2 @ 0x18001AC11 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--_RadialContro_ea_18001AC11.c)
 *     _SystemSettings::Accessibility::CBrailleInstallationSetting::DoGenericAsyncWork_::_1_::dtor$0 @ 0x18005F264 (_SystemSettings--Accessibility--CBrailleInstallationSetting--DoGenericAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::OnSingletonInit_::_1_::dtor$0 @ 0x180069AE0 (_SystemSettings--Accessibility--CBrailleLogicSingleton--OnSingletonInit_--_1_--dtor$0.c)
 *     __anonymous_namespace_::DriverInstaller::ExecuteInstall_::_1_::dtor$0 @ 0x180081B64 (__anonymous_namespace_--DriverInstaller--ExecuteInstall_--_1_--dtor$0.c)
 *     _SystemSettings::Accessibility::BrailleInstaller::Install_::_1_::dtor$3 @ 0x180081FA4 (_SystemSettings--Accessibility--BrailleInstaller--Install_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::ShellExecuteProcess_SystemSettings::DataModel::Details::DesktopSkuLaunchTraits_::ExecuteAndWait_::_1_::dtor$0 @ 0x1800884BE (_SystemSettings--DataModel--ShellExecuteProcess_SystemSettings--DataModel--Details--DesktopSkuLa.c)
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800C6720 (--_GASYNC_PARAMS@-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCBoolSetting_False@DataModel@Sys.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetDeleteAndShareFlags_::_1_::dtor$2 @ 0x18019EA30 (_SystemSettings--Personalization--ThemeHelper--GetDeleteAndShareFlags_--_1_--dtor$2.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$2 @ 0x1801A8605 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$2.c)
 *     _SystemSettings::WorkplaceHandlers::GetCurrentUserSid_::_1_::dtor$2 @ 0x1801A87A7 (_SystemSettings--WorkplaceHandlers--GetCurrentUserSid_--_1_--dtor$2.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$1 @ 0x180213D5D (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--RadialControl_ea_180213D5D.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$2 @ 0x180213D70 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--RadialControl_ea_180213D70.c)
 *     _SystemSettings::RadialControllerSettings::EnumAppWindowProc_::_1_::dtor$1 @ 0x1802204C8 (_SystemSettings--RadialControllerSettings--EnumAppWindowProc_--_1_--dtor$1.c)
 *     _ThemeAppModelWrapper::_ThemeAppModelWrapper_::_1_::dtor$3 @ 0x18028C379 (_ThemeAppModelWrapper--_ThemeAppModelWrapper_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::AutoResetEvent::~AutoResetEvent(void **this)
{
  char *v1; // rcx

  v1 = (char *)*this;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v1);
}
