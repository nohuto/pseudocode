/*
 * XREFs of ?QueryInterface@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180041860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSmartSelfLearningEnabled::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::QueryInterface(
           (SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *)(a1 - 16),
           a2,
           a3);
}
