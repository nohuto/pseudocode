/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180103230
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003EFA0 (-GetRuntimeClassName@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@WBA@EAAJPEAP.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003EFB0 (-GetRuntimeClassName@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@WBI@EAAJPEAP.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003EFC0 (-GetRuntimeClassName@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@WCA@EAAJPEAP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_OutputCharsetSwitchKey::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_OutputCharsetSwitchKey *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_OutputCharsetSwitchKey", 0x3Du, a2);
}
