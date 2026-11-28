/*
 * XREFs of ?get_Description@CTouchKeyboardOptionIsShapeWritingEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180024F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CTouchKeyboardOptionIsShapeWritingEnabled::get_Description(
        SystemSettings::DataModel::CTouchKeyboardOptionIsShapeWritingEnabled *this,
        HSTRING *a2,
        HSTRING *a3)
{
  *a2 = 0LL;
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Keyboard_IsShapeWritingEnabled_Description",
           a2,
           a3);
}
