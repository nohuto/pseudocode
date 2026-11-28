/*
 * XREFs of ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18004B0F0
 * Callers:
 *     _SystemSettings::DataModel::CHighContrastTheme::CloneTheme_::_1_::dtor$0 @ 0x1800737CD (_SystemSettings--DataModel--CHighContrastTheme--CloneTheme_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::CloneTheme_::_1_::dtor$2 @ 0x1800737E5 (_SystemSettings--DataModel--CHighContrastTheme--CloneTheme_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::GetActiveHCTheme_::_1_::dtor$0 @ 0x180073CC2 (_SystemSettings--DataModel--CHighContrastHelper--GetActiveHCTheme_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById_::_1_::dtor$0 @ 0x180073DA9 (_SystemSettings--DataModel--CHighContrastHelper--GetHCThemeById_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::GetHighContrastList_::_1_::dtor$1 @ 0x1800740B1 (_SystemSettings--DataModel--CHighContrastHelper--GetHighContrastList_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$1 @ 0x18007496F (_SystemSettings--DataModel--CHighContrastHelper--HandleNotification_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$2 @ 0x18007497B (_SystemSettings--DataModel--CHighContrastHelper--HandleNotification_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::GetPossibleValues_::_1_::dtor$1 @ 0x18007BEDB (_SystemSettings--DataModel--CNarratorVoicesSetting--GetPossibleValues_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::GetValue_::_1_::dtor$1 @ 0x18007BFDE (_SystemSettings--DataModel--CNarratorVoicesSetting--GetValue_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::HandleNotification_::_1_::dtor$0 @ 0x18007C0A0 (_SystemSettings--DataModel--CNarratorVoicesSetting--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::GetSettingsCollection_::_1_::dtor$0 @ 0x1800D7FC2 (_SystemSettings--DataModel--CLanguageSpellCheckerOptionsCollectionSetting--GetSettingsCollection.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::GetValue_::_1_::dtor$0 @ 0x1800D8116 (_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion--GetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::SetValue_::_1_::dtor$0 @ 0x1800D92D7 (_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::get_IsApplicable_::_1_::dtor$0 @ 0x1800DA9BE (_SystemSettings--DataModel--CLanguageHandWritingNoOptionsAvailable--get_IsApplicable_--_1_--dtor.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::get_IsApplicable_::_1_::dtor$0 @ 0x1800DAA2E (_SystemSettings--DataModel--CLanguageHandWritingRecognizeItalicsSupport--get_IsApplicable_--_1_-.c)
 *     _CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches_enum_PayloadType_____ptr64__::_1_::dtor$0 @ 0x1801372AF (_CLanguageFeaturesOnDemandSingleton--GetMinimumPayloadStateForBestMatches_enum_PayloadType_____p.c)
 *     _CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_enum_PayloadType________::_1_::dtor$0 @ 0x1801373B7 (_CLanguageFeaturesOnDemandSingleton--GetMinimumPayloadStateForBestMatches_std--_Vector_const_ite.c)
 *     _CLanguageFeaturesOnDemandSingleton::GetDownloadSizeForBestMatches_::_1_::dtor$0 @ 0x180138C67 (_CLanguageFeaturesOnDemandSingleton--GetDownloadSizeForBestMatches_--_1_--dtor$0.c)
 *     _CLanguageFeaturesOnDemandSingleton::RequestInstallationForBestMatches_::_1_::dtor$0 @ 0x1801396AD (_CLanguageFeaturesOnDemandSingleton--RequestInstallationForBestMatches_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::GetActionDescription_::_1_::dtor$0 @ 0x18013D702 (_SystemSettings--DataModel--CLanguageFeaturesOnDemandHandler--GetActionDescription_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::GetViewProgressDescriptionText_::_1_::dtor$0 @ 0x18013DA11 (_SystemSettings--DataModel--CLanguageFeaturesOnDemandHandler--GetViewProgressDescriptionText_--_.c)
 *     _SystemSettings::Personalization::ThemeHelper::FindThemeInSettingsList_::_1_::dtor$0 @ 0x180173DC8 (_SystemSettings--Personalization--ThemeHelper--FindThemeInSettingsList_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(
        Microsoft::WRL::Wrappers::Details::SyncLockShared *this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(this);
}
