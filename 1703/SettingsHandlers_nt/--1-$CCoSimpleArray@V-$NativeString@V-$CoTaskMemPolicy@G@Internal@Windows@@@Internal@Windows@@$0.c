/*
 * XREFs of ??1?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAA@XZ @ 0x1800F5E74
 * Callers:
 *     _SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::CLanguageKeyboardLayoutSelection_::_1_::dtor$1 @ 0x1800F58DA (_SystemSettings--DataModel--CLanguageKeyboardLayoutSelection--CLanguageKeyboardLayo_ea_1800F58DA.c)
 *     _SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::_CLanguageKeyboardLayoutSelection_::_1_::dtor$1 @ 0x1800F68DD (_SystemSettings--DataModel--CLanguageKeyboardLayoutSelection--_CLanguageKeyboardLay_ea_1800F68DD.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontName::CCHSPinyinIME_CandidateWindowFontName_::_1_::dtor$1 @ 0x180126EBD (_SystemSettings--DataModel--CCHSPinyinIME_CandidateWindowFontName--CCHSPinyinIME_Ca_ea_180126EBD.c)
 *     _SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontName::CCHSWubiIME_CandidateWindowFontName_::_1_::dtor$1 @ 0x180129B6D (_SystemSettings--DataModel--CCHSWubiIME_CandidateWindowFontName--CCHSWubiIME_Candid_ea_180129B6D.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontName::_CCHSPinyinIME_CandidateWindowFontName_::_1_::dtor$1 @ 0x18012E261 (_SystemSettings--DataModel--CCHSPinyinIME_CandidateWindowFontName--_CCHSPinyinIME_C_ea_18012E261.c)
 *     _SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontName::_CCHSWubiIME_CandidateWindowFontName_::_1_::dtor$1 @ 0x180130451 (_SystemSettings--DataModel--CCHSWubiIME_CandidateWindowFontName--_CCHSWubiIME_Candi_ea_180130451.c)
 *     _SystemSettings::DataModel::CLanguageIMEListSettingBase::_CLanguageIMEListSettingBase_::_1_::dtor$1 @ 0x1801321F8 (_SystemSettings--DataModel--CLanguageIMEListSettingBase--_CLanguageIMEListSettingBa_ea_1801321F8.c)
 *     _CTextServicesData::_CTextServicesData_::_1_::dtor$2 @ 0x18016408F (_CTextServicesData--_CTextServicesData_--_1_--dtor$2.c)
 *     _CTextServicesData::_CTextServicesData_::_1_::dtor$3 @ 0x18016409F (_CTextServicesData--_CTextServicesData_--_1_--dtor$3.c)
 *     ??_GCOptionalFeaturesStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801CF110 (--_GCOptionalFeaturesStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::~CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>(
        __int64 a1)
{
  return CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll(a1);
}
