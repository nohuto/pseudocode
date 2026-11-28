/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_EUDPEditSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180102D90
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPEditSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E880 (-GetRuntimeClassName@CCHSPinyinIME_EUDPEditSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPEditSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E890 (-GetRuntimeClassName@CCHSPinyinIME_EUDPEditSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPEditSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E8A0 (-GetRuntimeClassName@CCHSPinyinIME_EUDPEditSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPEditSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPEditSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_EUDPEditSetting", 0x36u, a2);
}
