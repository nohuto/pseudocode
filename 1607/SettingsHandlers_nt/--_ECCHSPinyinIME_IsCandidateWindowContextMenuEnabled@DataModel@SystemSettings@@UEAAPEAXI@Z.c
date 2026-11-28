/*
 * XREFs of ??_ECCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180150C30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x1801482F0 (--1CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled *__fastcall SystemSettings::DataModel::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled::~CCHSPinyinIME_IsCandidateWindowContextMenuEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
