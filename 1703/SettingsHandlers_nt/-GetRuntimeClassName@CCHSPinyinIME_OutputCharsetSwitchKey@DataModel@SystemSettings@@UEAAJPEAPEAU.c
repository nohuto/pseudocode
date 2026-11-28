/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180146340
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042BB0 (-GetRuntimeClassName@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@WBA@EAAJPEAP.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042BC0 (-GetRuntimeClassName@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@WBI@EAAJPEAP.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042BD0 (-GetRuntimeClassName@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@WCA@EAAJPEAP.c)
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
