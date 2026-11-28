/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_Hap@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145FC0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_Hap@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042670 (-GetRuntimeClassName@CCHSPinyinIME_Hap@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_Hap@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042680 (-GetRuntimeClassName@CCHSPinyinIME_Hap@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_Hap@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042690 (-GetRuntimeClassName@CCHSPinyinIME_Hap@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_Hap::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_Hap *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_Hap", 0x2Au, a2);
}
