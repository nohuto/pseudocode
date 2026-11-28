/*
 * XREFs of ?get_Description@CTouchKeyboardOptionIsAutoCapEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180024EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCapEnabled::get_Description(
        SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCapEnabled *this,
        HSTRING *a2,
        HSTRING *a3)
{
  *a2 = 0LL;
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Keyboard_IsAutoCapEnabled_Description",
           a2,
           a3);
}
