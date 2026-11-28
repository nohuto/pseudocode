/*
 * XREFs of ?SetDynamicCandidateRankingBackUpEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180104634
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180103830 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18010AF8C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetDynamicCandidateRankingBackUpEnabled(CCHSPinyinIMEData *this)
{
  int result; // eax

  result = 0;
  if ( *((_BYTE *)this + 155) != 1 )
  {
    result = _SetBoolValueInSubKey(
               L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
               L"Enable Dynamic Candidate Ranking Backup",
               1);
    if ( result >= 0 )
      *((_BYTE *)this + 155) = 1;
  }
  return result;
}
