/*
 * XREFs of ?SetWubiAutoFinalizeForMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x1801062F4
 * Callers:
 *     ?RestoreDefault@CCHSWubiIMEData@@UEAAJXZ @ 0x180103C00 (-RestoreDefault@CCHSWubiIMEData@@UEAAJXZ.c)
 *     ?SetValue@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C8F0 (-SetValue@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18010AF8C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSWubiIMEData::SetWubiAutoFinalizeForMixEnabled(CCHSWubiIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 85) )
  {
    result = _SetBoolValueInSubKey(
               L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
               L"WubiAutoFinalizeForMixEnable",
               a2);
    if ( result >= 0 )
      *((_BYTE *)this + 85) = a2;
  }
  return result;
}
