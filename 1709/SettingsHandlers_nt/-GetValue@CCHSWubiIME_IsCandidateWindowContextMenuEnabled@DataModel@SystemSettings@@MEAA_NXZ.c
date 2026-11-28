/*
 * XREFs of ?GetValue@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180012420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled::GetValue(
        SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 31) + 29LL);
}
