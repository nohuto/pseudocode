/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145E20
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042400 (-GetRuntimeClassName@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@WBA@EA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042410 (-GetRuntimeClassName@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@WBI@EA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042420 (-GetRuntimeClassName@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@WCA@EA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_EUDPBuildInCollectionSetting", 0x43u, a2);
}
