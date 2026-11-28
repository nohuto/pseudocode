/*
 * XREFs of ?get_Id@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18010CB50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageAddInputMethodSetting::get_Id(
        SystemSettings::DataModel::CLanguageAddInputMethodSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)&stru_180397D20, 0x26u, a2);
}
