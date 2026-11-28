/*
 * XREFs of ??_GCCHSPinyinIME_KeysLink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180133E50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_KeysLink@DataModel@SystemSettings@@UEAA@XZ @ 0x18012FC30 (--1CCHSPinyinIME_KeysLink@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_KeysLink *__fastcall SystemSettings::DataModel::CCHSPinyinIME_KeysLink::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_KeysLink *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_KeysLink::~CCHSPinyinIME_KeysLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
