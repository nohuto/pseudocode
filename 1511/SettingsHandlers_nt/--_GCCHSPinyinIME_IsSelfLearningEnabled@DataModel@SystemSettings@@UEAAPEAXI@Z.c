/*
 * XREFs of ??_GCCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013A5E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x180134ADC (--1CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled *__fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled::~CCHSPinyinIME_IsSelfLearningEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
