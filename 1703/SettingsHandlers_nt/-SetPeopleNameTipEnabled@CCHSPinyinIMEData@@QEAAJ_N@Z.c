/*
 * XREFs of ?SetPeopleNameTipEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180105A18
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180103830 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 *     ?SetValue@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C580 (-SetValue@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18010AF8C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetPeopleNameTipEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 150) )
  {
    result = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"EnablePeopleNameTip", a2);
    if ( result >= 0 )
      *((_BYTE *)this + 150) = a2;
  }
  return result;
}
