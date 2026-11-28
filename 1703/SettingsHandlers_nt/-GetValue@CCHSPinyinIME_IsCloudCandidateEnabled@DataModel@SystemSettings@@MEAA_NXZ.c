/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180148720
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
  if ( v1[143] )
    return v1[144];
  else
    return v1[142];
}
