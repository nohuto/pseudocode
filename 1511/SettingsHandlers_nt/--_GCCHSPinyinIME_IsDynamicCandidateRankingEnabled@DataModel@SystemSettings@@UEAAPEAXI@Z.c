/*
 * XREFs of ??_GCCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013A560
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x1801347AC (--1CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled *__fastcall SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled::~CCHSPinyinIME_IsDynamicCandidateRankingEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
