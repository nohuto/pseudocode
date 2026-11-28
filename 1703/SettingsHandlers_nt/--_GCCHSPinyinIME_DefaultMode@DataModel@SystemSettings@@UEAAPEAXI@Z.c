/*
 * XREFs of ??_GCCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801336D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@UEAA@XZ @ 0x18012E4C0 (--1CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_DefaultMode *__fastcall SystemSettings::DataModel::CCHSPinyinIME_DefaultMode::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_DefaultMode *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_DefaultMode::~CCHSPinyinIME_DefaultMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
