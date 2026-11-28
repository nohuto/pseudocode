/*
 * XREFs of ??_GCCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801506C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAA@XZ @ 0x180145AF8 (--1CCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAA@XZ.c)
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
