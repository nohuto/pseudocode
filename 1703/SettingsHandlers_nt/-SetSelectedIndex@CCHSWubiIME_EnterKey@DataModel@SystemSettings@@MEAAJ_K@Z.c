/*
 * XREFs of ?SetSelectedIndex@CCHSWubiIME_EnterKey@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSWubiIME_EnterKey::SetSelectedIndex(
        SystemSettings::DataModel::CCHSWubiIME_EnterKey *this,
        unsigned int a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 36);
  if ( *(_BYTE *)(v2 + 75) )
    return CCHSWubiIMEData::SetEnterKeyForMix(v2, a2);
  else
    return CCHSWubiIMEData::SetEnterKey(v2, a2);
}
