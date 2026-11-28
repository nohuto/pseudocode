/*
 * XREFs of ?SetSelectedIndex@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18016AEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_UseCloudSuggestion::SetSelectedIndex(
        SystemSettings::DataModel::CJapaneseIME_UseCloudSuggestion *this,
        unsigned int a2)
{
  return CJapaneseIMEData::SetCloudSuggestionState(*((_QWORD *)this + 36), a2);
}
