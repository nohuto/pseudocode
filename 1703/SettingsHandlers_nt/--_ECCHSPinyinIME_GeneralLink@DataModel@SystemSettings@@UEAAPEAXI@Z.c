/*
 * XREFs of ??_ECCHSPinyinIME_GeneralLink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180133D60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_GeneralLink@DataModel@SystemSettings@@UEAA@XZ @ 0x18012FA90 (--1CCHSPinyinIME_GeneralLink@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_GeneralLink *__fastcall SystemSettings::DataModel::CCHSPinyinIME_GeneralLink::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_GeneralLink *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_GeneralLink::~CCHSPinyinIME_GeneralLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
