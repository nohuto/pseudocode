/*
 * XREFs of ??_GCCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013A520
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x180134614 (--1CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled *__fastcall SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled::~CCHSPinyinIME_IsCloudCandidateEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
