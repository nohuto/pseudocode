/*
 * XREFs of ?SetReadingAutoCorrectionEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180105CF4
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180103830 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 *     ?SetValue@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C590 (-SetValue@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18010AF8C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetReadingAutoCorrectionEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 76) )
  {
    result = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"Enable Auto Correction", a2);
    if ( result >= 0 )
      *((_BYTE *)this + 76) = a2;
  }
  return result;
}
