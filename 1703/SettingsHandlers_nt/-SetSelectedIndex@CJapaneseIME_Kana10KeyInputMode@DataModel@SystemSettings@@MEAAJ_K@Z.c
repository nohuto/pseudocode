/*
 * XREFs of ?SetSelectedIndex@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BFE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_Kana10KeyInputMode::SetSelectedIndex(
        SystemSettings::DataModel::CJapaneseIME_Kana10KeyInputMode *this,
        int a2)
{
  return CJapaneseIMEData::SetKana10KeyInputMode(*((_QWORD *)this + 36), a2);
}
