/*
 * XREFs of ?SetValue@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180117400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled::SetValue(
        SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled *this,
        bool a2)
{
  CCHSWubiIMEData *v2; // rcx

  v2 = (CCHSWubiIMEData *)*((_QWORD *)this + 31);
  if ( *((_BYTE *)v2 + 75) )
    return CCHSWubiIMEData::SetRemainingCodeForMixEnabled(v2, a2);
  else
    return CCHSWubiIMEData::SetRemainingCodeEnabled(v2, a2);
}
