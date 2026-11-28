/*
 * XREFs of ?QueryInterface@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800418B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeTemplateSetting::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::QueryInterface(
           (SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *)(a1 - 32),
           a2,
           a3);
}
