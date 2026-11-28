/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145D40
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800422B0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@WB.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800422C0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@Syste_ea_1800422C0.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800422D0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@WC.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting",
           0x47u,
           a2);
}
