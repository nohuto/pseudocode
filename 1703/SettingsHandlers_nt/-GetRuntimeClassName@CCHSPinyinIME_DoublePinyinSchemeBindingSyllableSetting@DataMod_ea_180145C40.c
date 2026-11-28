/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145C40
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042130 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSett.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042140 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataMod_ea_180042140.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042150 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataMod_ea_180042150.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting",
           0x4Fu,
           a2);
}
