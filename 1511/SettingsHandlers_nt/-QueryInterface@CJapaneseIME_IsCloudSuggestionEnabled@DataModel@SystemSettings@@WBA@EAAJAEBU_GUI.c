/*
 * XREFs of ?QueryInterface@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180015870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::QueryInterface(
           (SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *)(a1 - 16),
           a2,
           a3);
}
