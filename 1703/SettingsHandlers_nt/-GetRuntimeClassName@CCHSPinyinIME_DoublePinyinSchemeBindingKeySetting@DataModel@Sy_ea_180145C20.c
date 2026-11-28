/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145C20
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042100 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042110 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@Sy_ea_180042110.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042120 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@Sy_ea_180042120.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting",
           0x4Au,
           a2);
}
