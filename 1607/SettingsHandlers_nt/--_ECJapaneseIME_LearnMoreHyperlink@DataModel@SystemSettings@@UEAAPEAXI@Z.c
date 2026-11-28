/*
 * XREFs of ??_ECJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801519F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@UEAA@XZ @ 0x18014E314 (--1CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIME_LearnMoreHyperlink *__fastcall SystemSettings::DataModel::CJapaneseIME_LearnMoreHyperlink::`vector deleting destructor'(
        SystemSettings::DataModel::CJapaneseIME_LearnMoreHyperlink *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIME_LearnMoreHyperlink::~CJapaneseIME_LearnMoreHyperlink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
