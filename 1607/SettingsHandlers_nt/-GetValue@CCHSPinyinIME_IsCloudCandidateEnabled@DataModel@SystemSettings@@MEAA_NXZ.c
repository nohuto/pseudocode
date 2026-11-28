/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1801621F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled *this)
{
  _BYTE *v1; // rax

  v1 = (_BYTE *)*((_QWORD *)this + 29);
  if ( v1[99] )
    return v1[100];
  else
    return v1[98];
}
