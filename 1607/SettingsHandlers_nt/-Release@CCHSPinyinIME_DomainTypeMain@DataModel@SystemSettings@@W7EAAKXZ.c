/*
 * XREFs of ?Release@CCHSPinyinIME_DomainTypeMain@DataModel@SystemSettings@@W7EAAKXZ @ 0x180042480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall SystemSettings::DataModel::CCHSPinyinIME_DomainTypeMain::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release((SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault *)(a1 - 8));
}
