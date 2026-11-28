/*
 * XREFs of ??_ECJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180151AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@UEAA@XZ @ 0x18014E878 (--1CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIME_UseCloudSuggestion *__fastcall SystemSettings::DataModel::CJapaneseIME_UseCloudSuggestion::`vector deleting destructor'(
        SystemSettings::DataModel::CJapaneseIME_UseCloudSuggestion *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIME_UseCloudSuggestion::~CJapaneseIME_UseCloudSuggestion(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
