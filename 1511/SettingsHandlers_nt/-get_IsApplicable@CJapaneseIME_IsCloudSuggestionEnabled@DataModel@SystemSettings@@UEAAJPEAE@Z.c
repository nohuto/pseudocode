/*
 * XREFs of ?get_IsApplicable@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800158D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::get_IsApplicable(
        SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(_BYTE *)(*((_QWORD *)this + 28) + 5LL);
  return result;
}
