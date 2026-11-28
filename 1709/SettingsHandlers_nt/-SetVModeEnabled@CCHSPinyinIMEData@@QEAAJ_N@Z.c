/*
 * XREFs of ?SetVModeEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180131B68
 * Callers:
 *     ?SetValue@CCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180117160 (-SetValue@CCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x18012F3D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x180136034 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetVModeEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 157) )
  {
    result = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"EnableVMode", a2);
    if ( result >= 0 )
      *((_BYTE *)this + 157) = a2;
  }
  return result;
}
