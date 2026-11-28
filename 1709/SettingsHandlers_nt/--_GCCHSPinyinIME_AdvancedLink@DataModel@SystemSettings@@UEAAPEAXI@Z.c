/*
 * XREFs of ??_GCCHSPinyinIME_AdvancedLink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F0E40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_AdvancedLink@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EC12C (--1CCHSPinyinIME_AdvancedLink@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_AdvancedLink *__fastcall SystemSettings::DataModel::CCHSPinyinIME_AdvancedLink::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_AdvancedLink *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_AdvancedLink::~CCHSPinyinIME_AdvancedLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
