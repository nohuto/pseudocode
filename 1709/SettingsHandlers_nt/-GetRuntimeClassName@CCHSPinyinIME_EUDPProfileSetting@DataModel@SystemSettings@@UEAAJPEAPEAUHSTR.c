/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180102E10
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E940 (-GetRuntimeClassName@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E950 (-GetRuntimeClassName@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E960 (-GetRuntimeClassName@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUH.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_EUDPProfileSetting", 0x39u, a2);
}
