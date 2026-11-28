/*
 * XREFs of ??_ECCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180150DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@UEAA@XZ @ 0x180148EC0 (--1CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_LanguageBar *__fastcall SystemSettings::DataModel::CCHSPinyinIME_LanguageBar::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_LanguageBar *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_LanguageBar::~CCHSPinyinIME_LanguageBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
