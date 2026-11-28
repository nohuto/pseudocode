/*
 * XREFs of ?get_Description@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18011C940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_AdvancedOptions::get_Description(
        SystemSettings::DataModel::CCHTBopomofoIME_AdvancedOptions *this,
        HSTRING *a2,
        HSTRING *a3)
{
  *a2 = 0LL;
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Language_IME_AdvancedOptionsDescription",
           a2,
           a3);
}
