/*
 * XREFs of ??1?$ComPtr@VCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F9898
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion__::_1_::dtor$0 @ 0x1800F7326 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable__::_1_::dtor$0 @ 0x1800F741E (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageHandWritingNoOptionsAvailable.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport__::_1_::dtor$0 @ 0x1800F7516 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageHandWritingRecognizeItalicsSu.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting__::_1_::dtor$0 @ 0x1800F7BFE (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageSpellCheckerOptionsCollection.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::CreateInstance_::_1_::dtor$2 @ 0x1800FC71F (_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion--CreateInstance_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::CreateInstance_::_1_::dtor$2 @ 0x1800FC8BF (_SystemSettings--DataModel--CLanguageHandWritingNoOptionsAvailable--CreateInstance_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::CreateInstance_::_1_::dtor$2 @ 0x1800FCA5F (_SystemSettings--DataModel--CLanguageHandWritingRecognizeItalicsSupport--CreateInst_ea_1800FCA5F.c)
 *     _SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::CreateInstance_::_1_::dtor$2 @ 0x1800FD708 (_SystemSettings--DataModel--CLanguageSpellCheckerOptionsCollectionSetting--CreateIn_ea_1800FD708.c)
 *     _SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting_::_1_::dtor$3 @ 0x18010069A (_SystemSettings--DataModel--CLanguageSpecificOptionsDynamicDatabase--GetSetting_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting_::_1_::dtor$7 @ 0x1801006CA (_SystemSettings--DataModel--CLanguageSpecificOptionsDynamicDatabase--GetSetting_--_1_--dtor$7.c)
 *     _SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting_::_1_::dtor$8 @ 0x1801006D6 (_SystemSettings--DataModel--CLanguageSpecificOptionsDynamicDatabase--GetSetting_--_1_--dtor$8.c)
 *     _SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting_::_1_::dtor$9 @ 0x1801006E2 (_SystemSettings--DataModel--CLanguageSpecificOptionsDynamicDatabase--GetSetting_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport>::~ComPtr<SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(a1);
}
