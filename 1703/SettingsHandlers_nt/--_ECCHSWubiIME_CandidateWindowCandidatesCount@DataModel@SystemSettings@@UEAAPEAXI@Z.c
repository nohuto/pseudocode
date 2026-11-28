/*
 * XREFs of ??_ECCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180134060
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@UEAA@XZ @ 0x180130300 (--1CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_CandidateWindowCandidatesCount *__fastcall SystemSettings::DataModel::CCHSWubiIME_CandidateWindowCandidatesCount::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_CandidateWindowCandidatesCount *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_CandidateWindowCandidatesCount::~CCHSWubiIME_CandidateWindowCandidatesCount(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
