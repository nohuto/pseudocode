/*
 * XREFs of ?GetRuntimeClassName@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D7710
 * Callers:
 *     ?GetRuntimeClassName@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003DC40 (-GetRuntimeClassName@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003DC50 (-GetRuntimeClassName@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003DC60 (-GetRuntimeClassName@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUH.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageAvailableProfileSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageAvailableProfileSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageAvailableProfileSetting", 0x39u, a2);
}
