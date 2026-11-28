/*
 * XREFs of ??_GCJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180134B10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x180131AE8 (--1CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *__fastcall SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::`scalar deleting destructor'(
        SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::~CJapaneseIME_IsCloudSuggestionEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
