/*
 * XREFs of ?SetHotAndPopularWordSearchEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180130610
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x18012F3D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x180136034 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetHotAndPopularWordSearchEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 151) )
  {
    result = _SetBoolValueInSubKey(
               L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
               L"Enable Hot And Popular Word Search",
               a2);
    if ( result >= 0 )
      *((_BYTE *)this + 151) = a2;
  }
  return result;
}
