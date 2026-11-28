/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145F80
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042610 (-GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042620 (-GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042630 (-GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING_.c)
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
