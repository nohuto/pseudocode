/*
 * XREFs of ?get_Description@CTouchKeyboardOptionIsInsertPeriodEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180024ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CTouchKeyboardOptionIsInsertPeriodEnabled::get_Description(
        SystemSettings::DataModel::CTouchKeyboardOptionIsInsertPeriodEnabled *this,
        HSTRING *a2,
        HSTRING *a3)
{
  *a2 = 0LL;
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Keyboard_IsInsertPeriodEnabled_Description",
           a2,
           a3);
}
