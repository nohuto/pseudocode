/*
 * XREFs of ?get_Id@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800FD160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageAddInputMethodSetting::get_Id(
        SystemSettings::DataModel::CLanguageAddInputMethodSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)&stru_180345160, 0x26u, a2);
}
