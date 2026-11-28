/*
 * XREFs of ??_ECCHSPinyinIME_CharacterBasedOnPhraseKey@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180133670
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_CharacterBasedOnPhraseKey@DataModel@SystemSettings@@UEAA@XZ @ 0x18012E3A0 (--1CCHSPinyinIME_CharacterBasedOnPhraseKey@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_CharacterBasedOnPhraseKey *__fastcall SystemSettings::DataModel::CCHSPinyinIME_CharacterBasedOnPhraseKey::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_CharacterBasedOnPhraseKey *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_CharacterBasedOnPhraseKey::~CCHSPinyinIME_CharacterBasedOnPhraseKey(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
