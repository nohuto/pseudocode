/*
 * XREFs of ?SetWubiAutoFinalizeForMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180131C78
 * Callers:
 *     ?SetValue@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180117440 (-SetValue@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSWubiIMEData@@UEAAJXZ @ 0x18012F7D0 (-RestoreDefault@CCHSWubiIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x180136034 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSWubiIMEData::SetWubiAutoFinalizeForMixEnabled(CCHSWubiIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 79) )
  {
    result = _SetBoolValueInSubKey(
               L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
               L"WubiAutoFinalizeForMixEnable",
               a2);
    if ( result >= 0 )
      *((_BYTE *)this + 79) = a2;
  }
  return result;
}
