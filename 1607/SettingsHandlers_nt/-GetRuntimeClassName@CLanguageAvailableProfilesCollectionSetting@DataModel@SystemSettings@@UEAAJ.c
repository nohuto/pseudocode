/*
 * XREFs of ?GetRuntimeClassName@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801076A0
 * Callers:
 *     ?GetRuntimeClassName@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040BC0 (-GetRuntimeClassName@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@WBA@E.c)
 *     ?GetRuntimeClassName@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040BD0 (-GetRuntimeClassName@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@WBI@E.c)
 *     ?GetRuntimeClassName@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040BE0 (-GetRuntimeClassName@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@WCA@E.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CLanguageAvailableProfilesCollectionSetting",
           0x44u,
           a2);
}
