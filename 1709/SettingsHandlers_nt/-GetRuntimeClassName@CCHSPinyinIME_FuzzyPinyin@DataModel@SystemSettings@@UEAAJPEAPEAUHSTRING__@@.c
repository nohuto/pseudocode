/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180102E70
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E9D0 (-GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E9E0 (-GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E9F0 (-GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING_.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_FuzzyPinyin", 0x32u, a2);
}
