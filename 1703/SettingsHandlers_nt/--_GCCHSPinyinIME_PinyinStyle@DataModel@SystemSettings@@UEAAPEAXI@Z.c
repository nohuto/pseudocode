/*
 * XREFs of ??_GCCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180133FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@UEAA@XZ @ 0x180130000 (--1CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_PinyinStyle *__fastcall SystemSettings::DataModel::CCHSPinyinIME_PinyinStyle::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_PinyinStyle *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_PinyinStyle::~CCHSPinyinIME_PinyinStyle(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
