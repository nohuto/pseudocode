/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180102C70
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E6D0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@W.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E6E0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@Syst_ea_18003E6E0.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E6F0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@Syst_ea_18003E6F0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeTemplateSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeTemplateSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_DoublePinyinSchemeTemplateSetting",
           0x48u,
           a2);
}
