/*
 * XREFs of ?get_Id@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800FD2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::get_Id(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Language_SpellCheckerOption", 0x2Au, a2);
}
