/*
 * XREFs of ?SetRemainingCodeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180105D34
 * Callers:
 *     ?RestoreDefault@CCHSWubiIMEData@@UEAAJXZ @ 0x180103C00 (-RestoreDefault@CCHSWubiIMEData@@UEAAJXZ.c)
 *     ?SetValue@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C8B0 (-SetValue@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18010AF8C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSWubiIMEData::SetRemainingCodeEnabled(CCHSWubiIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 73) )
  {
    result = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"Wubi Candidate Encoding", a2);
    if ( result >= 0 )
      *((_BYTE *)this + 73) = a2;
  }
  return result;
}
