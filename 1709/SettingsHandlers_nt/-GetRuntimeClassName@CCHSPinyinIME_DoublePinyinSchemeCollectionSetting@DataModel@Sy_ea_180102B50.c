/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180102B50
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E520 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E530 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@Sy_ea_18003E530.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E540 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@Sy_ea_18003E540.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_DoublePinyinSchemeCollectionSetting",
           0x4Au,
           a2);
}
