/*
 * XREFs of ?get_Description@CTouchKeyboardOptionIsInsertSpaceEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180024EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CTouchKeyboardOptionIsInsertSpaceEnabled::get_Description(
        SystemSettings::DataModel::CTouchKeyboardOptionIsInsertSpaceEnabled *this,
        HSTRING *a2,
        HSTRING *a3)
{
  *a2 = 0LL;
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Keyboard_IsInsertSpaceEnabled_Description",
           a2,
           a3);
}
