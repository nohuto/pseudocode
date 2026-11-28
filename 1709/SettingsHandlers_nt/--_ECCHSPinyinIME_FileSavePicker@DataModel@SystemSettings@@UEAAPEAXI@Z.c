/*
 * XREFs of ??_ECCHSPinyinIME_FileSavePicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F1590
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_FileSavePicker@DataModel@SystemSettings@@UEAA@XZ @ 0x1800ED970 (--1CCHSPinyinIME_FileSavePicker@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_FileSavePicker *__fastcall SystemSettings::DataModel::CCHSPinyinIME_FileSavePicker::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_FileSavePicker *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_FileSavePicker::~CCHSPinyinIME_FileSavePicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
