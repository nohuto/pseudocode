/*
 * XREFs of ?GetRuntimeClassName@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800FFEF0
 * Callers:
 *     ?GetRuntimeClassName@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180015110 (-GetRuntimeClassName@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUH.c)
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
