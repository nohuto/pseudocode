/*
 * XREFs of ?SetInvalidCodeWarningEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180104DE0
 * Callers:
 *     ?RestoreDefault@CCHSWubiIMEData@@UEAAJXZ @ 0x180103C00 (-RestoreDefault@CCHSWubiIMEData@@UEAAJXZ.c)
 *     ?SetValue@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C890 (-SetValue@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18010AF8C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSWubiIMEData::SetInvalidCodeWarningEnabled(CCHSWubiIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 74) )
  {
    result = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"Wubi Beep Enable", a2);
    if ( result >= 0 )
      *((_BYTE *)this + 74) = a2;
  }
  return result;
}
