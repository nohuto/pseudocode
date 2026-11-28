/*
 * XREFs of ?get_Id@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800DA670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::get_Id(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)&stru_18030E3A0, 0x35u, a2);
}
