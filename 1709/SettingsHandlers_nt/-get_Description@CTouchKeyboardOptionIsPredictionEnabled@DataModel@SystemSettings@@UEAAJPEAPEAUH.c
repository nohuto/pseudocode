/*
 * XREFs of ?get_Description@CTouchKeyboardOptionIsPredictionEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180024EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CTouchKeyboardOptionIsPredictionEnabled::get_Description(
        SystemSettings::DataModel::CTouchKeyboardOptionIsPredictionEnabled *this,
        HSTRING *a2,
        HSTRING *a3)
{
  *a2 = 0LL;
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Keyboard_IsPredictionEnabled_Description",
           a2,
           a3);
}
