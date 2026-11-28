/*
 * XREFs of ?SetHotAndPopularWordSearchEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180104C30
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180103830 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18010AF8C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetHotAndPopularWordSearchEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 146) )
  {
    result = _SetBoolValueInSubKey(
               L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
               L"Enable Hot And Popular Word Search",
               a2);
    if ( result >= 0 )
      *((_BYTE *)this + 146) = a2;
  }
  return result;
}
