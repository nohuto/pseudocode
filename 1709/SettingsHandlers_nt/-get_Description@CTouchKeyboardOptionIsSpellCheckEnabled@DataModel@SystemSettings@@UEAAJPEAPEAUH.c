/*
 * XREFs of ?get_Description@CTouchKeyboardOptionIsSpellCheckEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180024F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CTouchKeyboardOptionIsSpellCheckEnabled::get_Description(
        SystemSettings::DataModel::CTouchKeyboardOptionIsSpellCheckEnabled *this,
        HSTRING *a2,
        HSTRING *a3)
{
  *a2 = 0LL;
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Keyboard_IsSpellCheckEnabled_Description",
           a2,
           a3);
}
