/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_AdvancedLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180102990
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_AdvancedLink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E280 (-GetRuntimeClassName@CCHSPinyinIME_AdvancedLink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_AdvancedLink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E290 (-GetRuntimeClassName@CCHSPinyinIME_AdvancedLink@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_AdvancedLink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E2A0 (-GetRuntimeClassName@CCHSPinyinIME_AdvancedLink@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING.c)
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
