/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_GeneralLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145FA0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_GeneralLink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042640 (-GetRuntimeClassName@CCHSPinyinIME_GeneralLink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_GeneralLink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042650 (-GetRuntimeClassName@CCHSPinyinIME_GeneralLink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_GeneralLink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042660 (-GetRuntimeClassName@CCHSPinyinIME_GeneralLink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING_.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_GeneralLink::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_GeneralLink *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_GeneralLink", 0x32u, a2);
}
