/*
 * XREFs of ??1AutoResetEvent@Common@@QEAA@XZ @ 0x1800EC0EC
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VBrailleInstaller@Accessibility@SystemSettings@@@std@@EEAAXXZ @ 0x18001CCB0 (-_Destroy@-$_Ref_count_obj@VBrailleInstaller@Accessibility@SystemSettings@@@std@@EEAAXXZ.c)
 *     _anonymous_namespace_::DriverInstaller::ExecuteInstall @ 0x180080A38 (_anonymous_namespace_--DriverInstaller--ExecuteInstall.c)
 *     __anonymous_namespace_::DriverInstaller::ExecuteInstall_::_1_::dtor$0 @ 0x180080B64 (__anonymous_namespace_--DriverInstaller--ExecuteInstall_--_1_--dtor$0.c)
 *     ?HandleFile@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x1801061F0 (-HandleFile@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageIt.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::HandleFile_::_1_::dtor$3 @ 0x1801068CB (_SystemSettings--DataModel--CCHSPinyinIME_ImportSelfLearnedPhrases--HandleFile_--_1_--dtor$3.c)
 *     ?SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801129C0 (-SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_EUDPImportTextBox::SetProperty_::_1_::dtor$1 @ 0x180113AFE (_SystemSettings--DataModel--CCHSPinyinIME_EUDPImportTextBox--SetProperty_--_1_--dtor$1.c)
 *     ?SetProperty@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180114F00 (-SetProperty@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 *     _SystemSettings::DataModel::CCHSWubiIME_EUDPImportTextBox::SetProperty_::_1_::dtor$1 @ 0x180116025 (_SystemSettings--DataModel--CCHSWubiIME_EUDPImportTextBox--SetProperty_--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$2 @ 0x18017E514 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$2.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$1 @ 0x1801D2520 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--RadialControl_ea_1801D2520.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$2 @ 0x1801D2533 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--RadialControl_ea_1801D2533.c)
 *     _SystemSettings::RadialControllerSettings::EnumAppWindowProc_::_1_::dtor$1 @ 0x1801DD83B (_SystemSettings--RadialControllerSettings--EnumAppWindowProc_--_1_--dtor$1.c)
 *     _ThemeAppModelWrapper::_ThemeAppModelWrapper_::_1_::dtor$3 @ 0x18023BE09 (_ThemeAppModelWrapper--_ThemeAppModelWrapper_--_1_--dtor$3.c)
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
