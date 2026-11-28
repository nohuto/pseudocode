/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180145490
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDynamicCandidateRankingBackUpEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x18010DDA0 (-SetDynamicCandidateRankingBackUpEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled::SetValue(
        CCHSPinyinIMEData **this,
        char a2)
{
  CCHSPinyinIMEData::SetDynamicCandidateRankingBackUpEnabled(this[27], a2);
  return CCHSPinyinIMEData::SetDynamicCandidateRankingEnabled(this[27], a2);
}
