/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDeleteSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145CA0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDeleteSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800421C0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDeleteSetting@DataModel@SystemSettings@@WBA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDeleteSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800421D0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDeleteSetting@DataModel@SystemSettings@@WBI.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDeleteSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800421E0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDeleteSetting@DataModel@SystemSettings@@WCA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDeleteSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDeleteSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_DoublePinyinSchemeDeleteSetting",
           0x46u,
           a2);
}
