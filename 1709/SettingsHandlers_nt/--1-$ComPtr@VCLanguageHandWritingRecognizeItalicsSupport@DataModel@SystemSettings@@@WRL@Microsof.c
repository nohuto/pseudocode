/*
 * XREFs of ??1?$ComPtr@VCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800D3BB4
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion__::_1_::dtor$0 @ 0x1800D1846 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable__::_1_::dtor$0 @ 0x1800D1922 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageHandWritingNoOptionsAvailable.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport__::_1_::dtor$0 @ 0x1800D19FE (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageHandWritingRecognizeItalicsSu.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting__::_1_::dtor$0 @ 0x1800D1FB2 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageSpellCheckerOptionsCollection.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::CreateInstance_::_1_::dtor$0 @ 0x1800D550F (_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::CreateInstance_::_1_::dtor$0 @ 0x1800D55A7 (_SystemSettings--DataModel--CLanguageHandWritingNoOptionsAvailable--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::CreateInstance_::_1_::dtor$0 @ 0x1800D563F (_SystemSettings--DataModel--CLanguageHandWritingRecognizeItalicsSupport--CreateInstance_--_1_--d.c)
 *     _SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::CreateInstance_::_1_::dtor$0 @ 0x1800D5AF8 (_SystemSettings--DataModel--CLanguageSpellCheckerOptionsCollectionSetting--CreateInstance_--_1_-.c)
 *     _SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting_::_1_::dtor$1 @ 0x1800D7D4D (_SystemSettings--DataModel--CLanguageSpecificOptionsDynamicDatabase--GetSetting_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting_::_1_::dtor$5 @ 0x1800D7D7D (_SystemSettings--DataModel--CLanguageSpecificOptionsDynamicDatabase--GetSetting_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting_::_1_::dtor$6 @ 0x1800D7D89 (_SystemSettings--DataModel--CLanguageSpecificOptionsDynamicDatabase--GetSetting_--_1_--dtor$6.c)
 *     _SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting_::_1_::dtor$7 @ 0x1800D7D95 (_SystemSettings--DataModel--CLanguageSpecificOptionsDynamicDatabase--GetSetting_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport>::~ComPtr<SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(a1);
}
