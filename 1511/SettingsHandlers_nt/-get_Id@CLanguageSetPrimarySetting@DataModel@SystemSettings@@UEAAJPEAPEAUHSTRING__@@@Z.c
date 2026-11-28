/*
 * XREFs of ?get_Id@CLanguageSetPrimarySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180104F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageSetPrimarySetting::get_Id(
        SystemSettings::DataModel::CLanguageSetPrimarySetting *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Language_SetPrimary", 0x22u, a2);
}
