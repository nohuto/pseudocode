/*
 * XREFs of ?SetSelectedIndex@CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18016AF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType::SetSelectedIndex(
        CKoreanIMEData **this,
        unsigned int a2)
{
  return CKoreanIMEData::SetHardwareKeyboardType(this[36], a2);
}
