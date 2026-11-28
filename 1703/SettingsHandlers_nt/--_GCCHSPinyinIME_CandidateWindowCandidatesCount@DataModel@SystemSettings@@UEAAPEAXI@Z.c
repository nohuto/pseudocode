/*
 * XREFs of ??_GCCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801335B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@UEAA@XZ @ 0x18012E110 (--1CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowCandidatesCount *__fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowCandidatesCount::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowCandidatesCount *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowCandidatesCount::~CCHSPinyinIME_CandidateWindowCandidatesCount(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
