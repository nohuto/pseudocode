/*
 * XREFs of ??1?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAA@XZ @ 0x1800B9EBC
 * Callers:
 *     _SystemSettings::DataModel::CKeyboardLayoutSelection::CKeyboardLayoutSelection_::_1_::dtor$1 @ 0x18002057F (_SystemSettings--DataModel--CKeyboardLayoutSelection--CKeyboardLayoutSelection_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CKeyboardLayoutSelection::_CKeyboardLayoutSelection_::_1_::dtor$1 @ 0x18002096C (_SystemSettings--DataModel--CKeyboardLayoutSelection--_CKeyboardLayoutSelection_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::CLanguageKeyboardLayoutSelection_::_1_::dtor$1 @ 0x1800D35B6 (_SystemSettings--DataModel--CLanguageKeyboardLayoutSelection--CLanguageKeyboardLayo_ea_1800D35B6.c)
 *     _SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::_CLanguageKeyboardLayoutSelection_::_1_::dtor$1 @ 0x1800D4588 (_SystemSettings--DataModel--CLanguageKeyboardLayoutSelection--_CLanguageKeyboardLay_ea_1800D4588.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontName::CCHSPinyinIME_CandidateWindowFontName_::_1_::dtor$1 @ 0x1800E5395 (_SystemSettings--DataModel--CCHSPinyinIME_CandidateWindowFontName--CCHSPinyinIME_Ca_ea_1800E5395.c)
 *     _SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontName::CCHSWubiIME_CandidateWindowFontName_::_1_::dtor$1 @ 0x1800E7F6D (_SystemSettings--DataModel--CCHSWubiIME_CandidateWindowFontName--CCHSWubiIME_Candid_ea_1800E7F6D.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontName::_CCHSPinyinIME_CandidateWindowFontName_::_1_::dtor$1 @ 0x1800EC360 (_SystemSettings--DataModel--CCHSPinyinIME_CandidateWindowFontName--_CCHSPinyinIME_C_ea_1800EC360.c)
 *     _SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontName::_CCHSWubiIME_CandidateWindowFontName_::_1_::dtor$1 @ 0x1800EE42C (_SystemSettings--DataModel--CCHSWubiIME_CandidateWindowFontName--_CCHSWubiIME_Candi_ea_1800EE42C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::~CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>(
        __int64 a1)
{
  return CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll(a1);
}
