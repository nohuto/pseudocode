/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_EUDP@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145DA0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDP@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042340 (-GetRuntimeClassName@CCHSPinyinIME_EUDP@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDP@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042350 (-GetRuntimeClassName@CCHSPinyinIME_EUDP@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDP@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042360 (-GetRuntimeClassName@CCHSPinyinIME_EUDP@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDP::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_EUDP *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_EUDP", 0x2Bu, a2);
}
