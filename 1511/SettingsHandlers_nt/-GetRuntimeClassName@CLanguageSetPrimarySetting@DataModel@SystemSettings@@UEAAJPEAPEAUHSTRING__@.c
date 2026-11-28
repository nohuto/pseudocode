/*
 * XREFs of ?GetRuntimeClassName@CLanguageSetPrimarySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800FFFD0
 * Callers:
 *     ?GetRuntimeClassName@CLanguageSetPrimarySetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180015180 (-GetRuntimeClassName@CLanguageSetPrimarySetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageSetPrimarySetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageSetPrimarySetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageSetPrimarySetting", 0x33u, a2);
}
