/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180103190
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003EEB0 (-GetRuntimeClassName@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003EEC0 (-GetRuntimeClassName@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003EED0 (-GetRuntimeClassName@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING_.c)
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
