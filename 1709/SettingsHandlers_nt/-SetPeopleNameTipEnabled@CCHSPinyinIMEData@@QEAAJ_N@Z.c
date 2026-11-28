/*
 * XREFs of ?SetPeopleNameTipEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x18013140C
 * Callers:
 *     ?SetValue@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1801170E0 (-SetValue@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x18012F3D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x180136034 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetPeopleNameTipEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 155) )
  {
    result = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"EnablePeopleNameTip", a2);
    if ( result >= 0 )
      *((_BYTE *)this + 155) = a2;
  }
  return result;
}
