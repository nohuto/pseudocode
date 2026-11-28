/*
 * XREFs of ??_ECCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180150B70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@UEAA@XZ @ 0x180147DA8 (--1CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime *__fastcall SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime::~CCHSPinyinIME_FloatingIconTime(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
