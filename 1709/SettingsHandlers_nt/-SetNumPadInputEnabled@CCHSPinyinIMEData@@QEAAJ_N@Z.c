/*
 * XREFs of ?SetNumPadInputEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180130D64
 * Callers:
 *     ?SetValue@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1801170A0 (-SetValue@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x18012F3D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x180136034 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetNumPadInputEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 153) )
  {
    result = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"Enable NumPad Input", a2);
    if ( result >= 0 )
      *((_BYTE *)this + 153) = a2;
  }
  return result;
}
