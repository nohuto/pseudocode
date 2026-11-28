/*
 * XREFs of ??_ECCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180150DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x180148D10 (--1CCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_IsSymbolViewActionButtonEnabled *__fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSymbolViewActionButtonEnabled::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_IsSymbolViewActionButtonEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsSymbolViewActionButtonEnabled::~CCHSPinyinIME_IsSymbolViewActionButtonEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
