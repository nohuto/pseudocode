/*
 * XREFs of ?get_Id@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180022100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::get_Id(
        SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)&stru_1802AFA20, 0x2Fu, a2);
}
