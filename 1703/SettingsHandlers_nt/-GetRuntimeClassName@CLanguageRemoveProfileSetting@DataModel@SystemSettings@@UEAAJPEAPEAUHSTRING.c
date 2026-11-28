/*
 * XREFs of ?GetRuntimeClassName@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F9C30
 * Callers:
 *     ?GetRuntimeClassName@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800418D0 (-GetRuntimeClassName@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800418E0 (-GetRuntimeClassName@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800418F0 (-GetRuntimeClassName@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageRemoveProfileSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageRemoveProfileSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageRemoveProfileSetting", 0x36u, a2);
}
