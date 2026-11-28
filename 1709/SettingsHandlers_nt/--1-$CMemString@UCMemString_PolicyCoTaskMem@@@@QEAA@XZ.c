/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1800BE6FC
 * Callers:
 *     _SpeechPlatform::Settings::Set_SpeechPlatform::Settings::Personalization::AcceptedPrivacyPolicy__::_1_::dtor$1 @ 0x1800BE596 (_SpeechPlatform--Settings--Set_SpeechPlatform--Settings--Personalization--AcceptedP_ea_1800BE596.c)
 *     _SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy_::_1_::dtor$1 @ 0x1800BEEAF (_SpeechPlatform--Settings--GetUserAcceptedPrivacyPolicy_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders_::_1_::dtor$6 @ 0x18016F1E6 (_SystemSettings--Personalization--CSlideshowFolderHelper--GetFolders_--_1_--dtor$6.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders_::_1_::dtor$9 @ 0x18016F1FE (_SystemSettings--Personalization--CSlideshowFolderHelper--GetFolders_--_1_--dtor$9.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported_::_1_::dtor$1 @ 0x18016F76B (_SystemSettings--Personalization--CSlideshowFolderHelper--IsFolderSupported_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::_CreateAndSaveDefaultSourceDirectoryPIDLs_::_1_::dtor$0 @ 0x18016FE43 (_SystemSettings--Personalization--CSlideshowFolderHelper--_CreateAndSaveDefaultSourceDirectoryPI.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::_SaveDefaultSourceDirectoryPIDLs_::_1_::dtor$0 @ 0x1801705D8 (_SystemSettings--Personalization--CSlideshowFolderHelper--_SaveDefaultSourceDirectoryPIDLs_--_1_.c)
 *     _SystemSettings::DataModel::CBackgroundPicker::_SetupPrePickerLogic_::_1_::dtor$0 @ 0x1801AB07A (_SystemSettings--DataModel--CBackgroundPicker--_SetupPrePickerLogic_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLockScreenBackgroundPicker::_SetupPrePickerLogic_::_1_::dtor$0 @ 0x1801AB12A (_SystemSettings--DataModel--CLockScreenBackgroundPicker--_SetupPrePickerLogic_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
}
