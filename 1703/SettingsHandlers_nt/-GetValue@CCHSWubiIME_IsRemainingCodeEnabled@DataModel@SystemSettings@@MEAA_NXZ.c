/*
 * XREFs of ?GetValue@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1801487A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled::GetValue(
        SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled *this)
{
  _BYTE *v1; // rax

  v1 = (_BYTE *)*((_QWORD *)this + 29);
  if ( v1[75] )
    return v1[84];
  else
    return v1[73];
}
