/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180102BB0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E5B0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting@DataModel@SystemSetting.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E5C0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting@DataModel@_ea_18003E5C0.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E5D0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting@DataModel@_ea_18003E5D0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting",
           0x4Cu,
           a2);
}
