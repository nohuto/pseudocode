/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180146280
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042A90 (-GetRuntimeClassName@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042AA0 (-GetRuntimeClassName@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042AB0 (-GetRuntimeClassName@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING_.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_LanguageBar::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_LanguageBar *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_LanguageBar", 0x32u, a2);
}
