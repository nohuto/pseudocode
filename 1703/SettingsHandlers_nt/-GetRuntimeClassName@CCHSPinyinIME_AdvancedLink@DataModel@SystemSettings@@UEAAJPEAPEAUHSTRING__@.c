/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_AdvancedLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145A80
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_AdvancedLink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041E90 (-GetRuntimeClassName@CCHSPinyinIME_AdvancedLink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_AdvancedLink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041EA0 (-GetRuntimeClassName@CCHSPinyinIME_AdvancedLink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_AdvancedLink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041EB0 (-GetRuntimeClassName@CCHSPinyinIME_AdvancedLink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_AdvancedLink::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_AdvancedLink *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_AdvancedLink", 0x33u, a2);
}
