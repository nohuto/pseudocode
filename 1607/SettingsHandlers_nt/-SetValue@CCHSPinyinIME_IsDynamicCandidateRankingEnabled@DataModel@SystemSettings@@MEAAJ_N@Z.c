/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18016B2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDynamicCandidateRankingBackUpEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801177F4 (-SetDynamicCandidateRankingBackUpEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled::SetValue(
        CCHSPinyinIMEData **this,
        char a2)
{
  CCHSPinyinIMEData::SetDynamicCandidateRankingBackUpEnabled(this[29], a2);
  return CCHSPinyinIMEData::SetDynamicCandidateRankingEnabled(this[29], a2);
}
