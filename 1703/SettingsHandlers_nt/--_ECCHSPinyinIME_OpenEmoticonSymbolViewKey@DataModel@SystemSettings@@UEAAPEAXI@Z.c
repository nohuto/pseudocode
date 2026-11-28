/*
 * XREFs of ??_ECCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180133F40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@UEAA@XZ @ 0x18012FEE0 (--1CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey *__fastcall SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey::~CCHSPinyinIME_OpenEmoticonSymbolViewKey(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
