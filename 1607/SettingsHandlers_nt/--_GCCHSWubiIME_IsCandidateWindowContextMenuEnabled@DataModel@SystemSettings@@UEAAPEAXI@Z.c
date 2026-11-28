/*
 * XREFs of ??_GCCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180151070
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18014A0E0 (--1CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled *__fastcall SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled::~CCHSWubiIME_IsCandidateWindowContextMenuEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
