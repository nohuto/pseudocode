/*
 * XREFs of ??_ECCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F1680
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EDC10 (--1CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases *__fastcall SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::~CCHSPinyinIME_ImportSelfLearnedPhrases(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
