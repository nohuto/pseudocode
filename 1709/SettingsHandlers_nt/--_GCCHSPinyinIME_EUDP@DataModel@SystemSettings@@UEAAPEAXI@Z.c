/*
 * XREFs of ??_GCCHSPinyinIME_EUDP@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F12C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_EUDP@DataModel@SystemSettings@@UEAA@XZ @ 0x1800ECFF0 (--1CCHSPinyinIME_EUDP@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_EUDP *__fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDP::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_EUDP *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_EUDP::~CCHSPinyinIME_EUDP(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
