/*
 * XREFs of ??_GCCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180133610
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAA@XZ @ 0x18012E274 (--1CCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontSize *__fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontSize::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontSize *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontSize::~CCHSPinyinIME_CandidateWindowFontSize(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
