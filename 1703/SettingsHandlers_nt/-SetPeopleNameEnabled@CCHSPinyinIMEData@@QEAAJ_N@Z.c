/*
 * XREFs of ?SetPeopleNameEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801059D4
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180103830 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 *     ?SetValue@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C570 (-SetValue@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18010AF8C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetPeopleNameEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 149) )
  {
    result = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"EnablePeopleName", a2);
    if ( result >= 0 )
      *((_BYTE *)this + 149) = a2;
  }
  return result;
}
