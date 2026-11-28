/*
 * XREFs of ?SetValue@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18016B510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::SetValue(
        CJapaneseIMEData **this,
        bool a2)
{
  return CJapaneseIMEData::SetPermanentCloudSuggestionEnabled(this[30], a2);
}
