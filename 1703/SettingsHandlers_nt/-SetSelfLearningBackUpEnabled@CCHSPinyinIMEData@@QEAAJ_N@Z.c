/*
 * XREFs of ?SetSelfLearningBackUpEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180105DB4
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180103830 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18010AF8C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetSelfLearningBackUpEnabled(CCHSPinyinIMEData *this)
{
  int result; // eax

  result = 0;
  if ( *((_BYTE *)this + 154) != 1 )
  {
    result = _SetBoolValueInSubKey(
               L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
               L"Enable self-learning Backup",
               1);
    if ( result >= 0 )
      *((_BYTE *)this + 154) = 1;
  }
  return result;
}
