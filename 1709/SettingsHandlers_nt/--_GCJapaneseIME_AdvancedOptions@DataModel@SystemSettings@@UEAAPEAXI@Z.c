/*
 * XREFs of ??_GCJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F22E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF8FC (--1CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIME_AdvancedOptions *__fastcall SystemSettings::DataModel::CJapaneseIME_AdvancedOptions::`scalar deleting destructor'(
        SystemSettings::DataModel::CJapaneseIME_AdvancedOptions *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIME_AdvancedOptions::~CJapaneseIME_AdvancedOptions(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
