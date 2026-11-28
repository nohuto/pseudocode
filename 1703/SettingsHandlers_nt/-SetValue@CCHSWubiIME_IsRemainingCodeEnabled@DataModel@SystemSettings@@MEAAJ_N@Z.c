/*
 * XREFs of ?SetValue@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C8B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled::SetValue(
        SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled *this,
        char a2)
{
  CCHSWubiIMEData *v2; // rcx

  v2 = (CCHSWubiIMEData *)*((_QWORD *)this + 29);
  if ( *((_BYTE *)v2 + 75) )
    return CCHSWubiIMEData::SetRemainingCodeForMixEnabled(v2, a2);
  else
    return CCHSWubiIMEData::SetRemainingCodeEnabled(v2, a2);
}
