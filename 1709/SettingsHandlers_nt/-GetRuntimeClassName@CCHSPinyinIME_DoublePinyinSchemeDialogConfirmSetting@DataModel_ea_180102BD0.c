/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180102BD0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E5E0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettin.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E5F0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel_ea_18003E5F0.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E600 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel_ea_18003E600.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting",
           0x4Du,
           a2);
}
