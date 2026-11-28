/*
 * XREFs of ?get_Description@CTouchKeyboardOptionIsAutoCorrectionEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180024EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCorrectionEnabled::get_Description(
        SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCorrectionEnabled *this,
        HSTRING *a2,
        HSTRING *a3)
{
  *a2 = 0LL;
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Keyboard_IsAutoCorrectionEnabled_Description",
           a2,
           a3);
}
