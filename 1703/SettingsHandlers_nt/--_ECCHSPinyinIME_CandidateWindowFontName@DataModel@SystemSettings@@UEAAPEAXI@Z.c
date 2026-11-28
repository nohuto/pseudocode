/*
 * XREFs of ??_ECCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801335E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@UEAA@XZ @ 0x18012E1A0 (--1CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontName *__fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontName::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontName *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontName::~CCHSPinyinIME_CandidateWindowFontName(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
