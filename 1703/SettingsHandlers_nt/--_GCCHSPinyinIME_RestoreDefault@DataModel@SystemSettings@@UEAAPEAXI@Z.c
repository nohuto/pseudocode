/*
 * XREFs of ??_GCCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180134000
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@UEAA@XZ @ 0x18013012C (--1CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault *__fastcall SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::~CCHSPinyinIME_RestoreDefault(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
