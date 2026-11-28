/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeEditSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145D00
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeEditSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042250 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeEditSetting@DataModel@SystemSettings@@WBA@E.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeEditSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042260 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeEditSetting@DataModel@SystemSettings@@WBI@E.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeEditSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042270 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeEditSetting@DataModel@SystemSettings@@WCA@E.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeEditSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeEditSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_DoublePinyinSchemeEditSetting",
           0x44u,
           a2);
}
