/*
 * XREFs of ??_ECJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F24C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EFE18 (--1CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIME_UserWord *__fastcall SystemSettings::DataModel::CJapaneseIME_UserWord::`vector deleting destructor'(
        SystemSettings::DataModel::CJapaneseIME_UserWord *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIME_UserWord::~CJapaneseIME_UserWord(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
