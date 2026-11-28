/*
 * XREFs of ??_ECCHSPinyinIME_LexiconLink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180133E80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_LexiconLink@DataModel@SystemSettings@@UEAA@XZ @ 0x18012FCA4 (--1CCHSPinyinIME_LexiconLink@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_LexiconLink *__fastcall SystemSettings::DataModel::CCHSPinyinIME_LexiconLink::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_LexiconLink *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_LexiconLink::~CCHSPinyinIME_LexiconLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
