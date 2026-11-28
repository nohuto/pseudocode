/*
 * XREFs of ?GetRuntimeClassName@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F9CB0
 * Callers:
 *     ?GetRuntimeClassName@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041960 (-GetRuntimeClassName@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@WBA.c)
 *     ?GetRuntimeClassName@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041970 (-GetRuntimeClassName@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@WBI.c)
 *     ?GetRuntimeClassName@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041980 (-GetRuntimeClassName@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@WCA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CLanguageSpellCheckerOptionsCollectionSetting",
           0x46u,
           a2);
}
