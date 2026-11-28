/*
 * XREFs of ?GetValue@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800122D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::GetValue(
        SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 32) + 13LL);
}
