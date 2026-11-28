/*
 * XREFs of ??_GCCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F0F60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EC4A0 (--1CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_CharacterSet *__fastcall SystemSettings::DataModel::CCHSPinyinIME_CharacterSet::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_CharacterSet *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_CharacterSet::~CCHSPinyinIME_CharacterSet(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
