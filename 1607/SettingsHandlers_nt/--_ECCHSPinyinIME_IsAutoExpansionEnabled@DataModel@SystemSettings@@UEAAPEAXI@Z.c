/*
 * XREFs of ??_ECCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180150BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x180148140 (--1CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled *__fastcall SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled::~CCHSPinyinIME_IsAutoExpansionEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
