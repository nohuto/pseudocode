/*
 * XREFs of ?get_Id@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180104FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::get_Id(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)&stru_180308810, 0x35u, a2);
}
