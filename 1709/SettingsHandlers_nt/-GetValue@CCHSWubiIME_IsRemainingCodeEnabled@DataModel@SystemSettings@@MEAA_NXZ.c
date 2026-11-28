/*
 * XREFs of ?GetValue@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180105850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled::GetValue(
        SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled *this)
{
  _BYTE *v1; // rax

  v1 = (_BYTE *)*((_QWORD *)this + 31);
  if ( v1[75] )
    return v1[78];
  else
    return v1[73];
}
