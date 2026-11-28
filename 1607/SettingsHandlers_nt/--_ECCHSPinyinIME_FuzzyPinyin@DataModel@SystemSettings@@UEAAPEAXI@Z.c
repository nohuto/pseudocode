/*
 * XREFs of ??_ECCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180150BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@UEAA@XZ @ 0x180147F74 (--1CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin *__fastcall SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin::~CCHSPinyinIME_FuzzyPinyin(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
