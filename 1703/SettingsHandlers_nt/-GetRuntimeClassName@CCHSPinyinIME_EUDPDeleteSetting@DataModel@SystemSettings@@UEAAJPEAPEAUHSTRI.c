/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145E80
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042490 (-GetRuntimeClassName@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800424A0 (-GetRuntimeClassName@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800424B0 (-GetRuntimeClassName@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPDeleteSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPDeleteSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_EUDPDeleteSetting", 0x38u, a2);
}
