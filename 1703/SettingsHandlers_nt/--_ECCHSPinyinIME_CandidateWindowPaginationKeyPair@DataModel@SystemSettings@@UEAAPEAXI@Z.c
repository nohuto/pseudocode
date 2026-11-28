/*
 * XREFs of ??_ECCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180133640
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@UEAA@XZ @ 0x18012E304 (--1CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowPaginationKeyPair *__fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowPaginationKeyPair::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowPaginationKeyPair *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowPaginationKeyPair::~CCHSPinyinIME_CandidateWindowPaginationKeyPair(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
