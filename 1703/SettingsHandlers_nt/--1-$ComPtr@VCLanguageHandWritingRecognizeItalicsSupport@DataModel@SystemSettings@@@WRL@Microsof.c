/*
 * XREFs of ??1?$ComPtr@VCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F5EA4
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion__::_1_::dtor$0 @ 0x1800F39CE (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable__::_1_::dtor$0 @ 0x1800F3AAA (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageHandWritingNoOptionsAvailable.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport__::_1_::dtor$0 @ 0x1800F3B86 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageHandWritingRecognizeItalicsSu.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting__::_1_::dtor$0 @ 0x1800F4182 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageSpellCheckerOptionsCollection.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::CreateInstance_::_1_::dtor$0 @ 0x1800F77B4 (_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::CreateInstance_::_1_::dtor$0 @ 0x1800F7834 (_SystemSettings--DataModel--CLanguageHandWritingNoOptionsAvailable--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::CreateInstance_::_1_::dtor$0 @ 0x1800F78B4 (_SystemSettings--DataModel--CLanguageHandWritingRecognizeItalicsSupport--CreateInstance_--_1_--d.c)
 *     _SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::CreateInstance_::_1_::dtor$0 @ 0x1800F7D38 (_SystemSettings--DataModel--CLanguageSpellCheckerOptionsCollectionSetting--CreateInstance_--_1_-.c)
 *     _SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting_::_1_::dtor$1 @ 0x1800FA1AD (_SystemSettings--DataModel--CLanguageSpecificOptionsDynamicDatabase--GetSetting_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting_::_1_::dtor$5 @ 0x1800FA1DD (_SystemSettings--DataModel--CLanguageSpecificOptionsDynamicDatabase--GetSetting_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting_::_1_::dtor$6 @ 0x1800FA1E9 (_SystemSettings--DataModel--CLanguageSpecificOptionsDynamicDatabase--GetSetting_--_1_--dtor$6.c)
 *     _SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting_::_1_::dtor$7 @ 0x1800FA1F5 (_SystemSettings--DataModel--CLanguageSpecificOptionsDynamicDatabase--GetSetting_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport>::~ComPtr<SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(a1);
}
