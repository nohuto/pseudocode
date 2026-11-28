/*
 * XREFs of ?SetSingleCharacterInputModeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180105EC4
 * Callers:
 *     ?RestoreDefault@CCHSWubiIMEData@@UEAAJXZ @ 0x180103C00 (-RestoreDefault@CCHSWubiIMEData@@UEAAJXZ.c)
 *     ?SetValue@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C8D0 (-SetValue@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18010AF8C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSWubiIMEData::SetSingleCharacterInputModeEnabled(CCHSWubiIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 72) )
  {
    result = _SetBoolValueInSubKey(
               L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
               L"Wubi Single Char Candidate",
               a2);
    if ( result >= 0 )
      *((_BYTE *)this + 72) = a2;
  }
  return result;
}
