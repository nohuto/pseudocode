/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_LexiconLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801462A0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_LexiconLink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042AC0 (-GetRuntimeClassName@CCHSPinyinIME_LexiconLink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_LexiconLink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042AD0 (-GetRuntimeClassName@CCHSPinyinIME_LexiconLink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_LexiconLink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042AE0 (-GetRuntimeClassName@CCHSPinyinIME_LexiconLink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING_.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_LexiconLink::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_LexiconLink *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_LexiconLink", 0x32u, a2);
}
